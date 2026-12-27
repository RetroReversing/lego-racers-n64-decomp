typedef struct { char pad[0x20]; s32 errorFlag; char p1[0x4AC-0x24]; s32 stream; s32 flags; } SaveEntry;
s32 initSaveStreamBuffer(SaveEntry *);
s32 writeSaveFile(SaveEntry *, s32 *);
s32 flushStreamBuffer(s32 *);
/* Writes a save entry's records out through its stream, initializing the stream on first use. Returns the first error, if any. */
s32 pumpSaveEntry(SaveEntry *entry) {
    s32 r;
    if (!(entry->flags & 1)) {
        r = initSaveStreamBuffer(entry);
        if (r != 0) return r;
    }
    r = writeSaveFile(entry, &entry->stream);
    if (r != 0 || (r = flushStreamBuffer(&entry->stream)) != 0) entry->errorFlag = 1;
    return r;
}
