typedef struct { s16 d, i; s32 (*f)(); } TokenEntry;
typedef struct { u8 p[0x28]; TokenEntry *vt; u8 q[0x18]; char s[0x40]; } Reader;
typedef struct {
    char name[8];
    s32 baseCount;
    s32 totalCount;
    u8 pad10[0x14];
    char label[8];
    s32 unk2C;
    s32 unk30;
} ParsedRecord;

void expectToken(Reader *, s32);
void copyFixedString(char *, char *, s32);
s32 readInt(Reader *);

/* Parses one record entry: its name, then tagged fields (label, base count,
   extra count, value) up to the end token. The total count is base plus extra. */
void parseRecordEntry(ParsedRecord *rec, s32 a, Reader *p) {
    s32 extraCount = 0;
    u32 t;
    rec->unk2C = a;
    expectToken(p, 0x29);
    p->vt[20].f((char *)p + p->vt[20].d);
    copyFixedString(rec->name, p->s, 8);
    expectToken(p, 5);
    while (1) {
        t = p->vt[20].f((char *)p + p->vt[20].d);
        if (t == 6) break;
        switch (t) {
        case 0x2A: {
            TokenEntry *e = &p->vt[20];
            e->f((char *)p + e->d);
        }
            copyFixedString(rec->label, p->s, 8);
            break;
        case 0x2B:
            rec->baseCount = readInt(p);
            break;
        case 0x2C:
            extraCount = readInt(p);
            break;
        case 0x2D:
            rec->unk30 = readInt(p);
            break;
        }
    }
    rec->totalCount = rec->baseCount + extraCount;
}
