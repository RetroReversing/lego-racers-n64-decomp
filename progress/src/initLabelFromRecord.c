typedef struct { u8 b[8]; } __attribute__((packed)) bytes8;

s32 setNameSpan(void *, void *, s32);
s32 copyWideStringRecord(void *, s32);
void *getStringTableEntry(s32, u16);
s32 applyItemRecord(void *, void *, s32);

/* Fills a label from a menu record: copies its colour bytes and values, looks up its text in the string table, and sets the text length. Then runs the common setup. */
void initLabelFromRecord(void *label, void *record, s32 arg2) {
    s32 extra;
    u16 charCount;
    void *textBuf;
    void *vtab;

    vtab = *(void **)((s8 *)label + 0x54);
    (*(void (**)(void *))((s8 *)vtab + 0x1C))((s8 *)label + *(s16 *)((s8 *)vtab + 0x18));
    *(bytes8 *)((s8 *)label + 0x1A8) = *(bytes8 *)((s8 *)record + 0x96);
    textBuf = (s8 *)label + 0x208;
    *(s32 *)((s8 *)label + 0x214) = *(s32 *)((s8 *)record + 0x8C);
    *(s32 *)((s8 *)label + 0x1B0) = *(s32 *)((s8 *)record + 0x84);
    charCount = *(u16 *)((s8 *)record + 0x94);
    *(u16 *)((s8 *)label + 0x238) = charCount;
    setNameSpan(textBuf, (s8 *)label + 0x1B4, (charCount + 1) & 0xFFFF);
    setNameSpan((s8 *)label + 0x1FC, getStringTableEntry(*(s32 *)((s8 *)label + 0x1B0), *(u16 *)((s8 *)record + 0x88)), 0);
    extra = *(s32 *)((s8 *)record + 0x90);
    if (extra != 0) {
        copyWideStringRecord(textBuf, extra);
        *(s16 *)((s8 *)label + 0x23A) = *(u16 *)((s8 *)textBuf + 8) - *(u16 *)((s8 *)textBuf + 6);
    }
    applyItemRecord(label, record, arg2);
}
