extern char D_800CCEC4[];
void *allocMemBlock(s32);
void fatalError(char *, s32, s32, s32);
void *memset(void *, int, unsigned);
void writeSaveEntryTable(void *, void *);
void copySelectionBlock(s32, void *);
s32 memcmp(void *, void *, s32);
void freeMemBlock(void *);
/* Rebuilds a 0x202-byte block from the source object and returns its memcmp result against the saved copy in state. */
s32 compareSavedBlock(char *state) {
    s32 r;
    char *buf = allocMemBlock(0x202);
    if (!buf) {
        fatalError(D_800CCEC4, 0, 0, 0);
    }
    memset(buf, 0, 0x202);
    writeSaveEntryTable((*(SaveBlockSource **)(state + 0x354))->data, buf);
    copySelectionBlock(*(s32 *)(state + 0x36F8), state + 0x32D4);
    r = memcmp(buf, state + 0x32D4, 0x202);
    if (buf) {
        freeMemBlock(buf);
    }
    return r;
}
