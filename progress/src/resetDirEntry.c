typedef struct DirEntry { u8 p[0xC]; u8 loaded; u8 q[7]; s32 bufSize; void *buf; u32 childCount; struct DirEntry *children; } DirEntry;
void freeMemBlock(void *);
/* Clears the entry's loaded flag, resets its child entries and frees their table, then frees its data buffer. */
void resetDirEntry(DirEntry *d) {
    d->loaded = 0;
    if (d->children != 0) {
        u32 i;
        for (i = 0; i < d->childCount; i++) resetDirEntry(&d->children[i]);
        if (d->children != 0) freeMemBlock(d->children);
        d->children = 0;
        d->childCount = 0;
    }
    if (d->buf != 0) { freeMemBlock(d->buf); d->buf = 0; d->bufSize = 0; }
}
