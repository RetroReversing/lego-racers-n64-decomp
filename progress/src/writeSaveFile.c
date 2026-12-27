typedef struct { u32 recordCount; char p[0x1C]; s32 x20; u8 magic[2]; u8 recordCountByte; u8 blockSize; u8 version; char p1[0x4A4-0x29]; s32 pos; } SaveWriter;
s32 writeBlocks(SaveWriter *, s32, void *, s32);
char *listNodeAtIndex(SaveWriter *, u32);

/* Writes the "LR" save header (0x477 bytes) followed by every record (0x22D bytes each, data at +0x14). Stops at the first failed write and returns its result. */
s32 writeSaveFile(SaveWriter *w, s32 dev) {
    u32 count = w->recordCount;
    u32 i;
    s32 r;
    w->magic[0] = 'L';
    w->magic[1] = 'R';
    w->blockSize = 0x80;
    w->version = 4;
    w->pos = 0;
    w->recordCountByte = count;
    if ((r = writeBlocks(w, dev, &w->magic[0], 0x477)) != 0) return r;
    i = 0;
loop:
    if (i < count) {
        if ((r = writeBlocks(w, dev, listNodeAtIndex(w, i) + 0x14, 0x22D)) != 0) return r;
        i++;
        goto loop;
    }
    w->x20 = 0;
    return 0;
}
