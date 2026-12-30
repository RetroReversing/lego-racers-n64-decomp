typedef struct { u8 a, b, c, d; } LookupEntry;
extern u32 gPendingLookupIdCount, entryBase, pendingEntryCount;
extern LookupEntry *gLookupEntries;
extern u16 lookupIds[];
extern void flushPendingRanges(void *);
extern s32 registerLookupId(void *, s32);

/* Appends an entry holding the table indices of three ids (a, b, c), adding any id
   that is not in the table yet. If the table would overflow, it is flushed first. */
void appendLookupEntry(void *o, s32 a, s32 b, s32 c) {
    s32 idxA = -1, idxB = -1, idxC = -1;
    s32 missing = 3;
    u32 i;
    LookupEntry *t;
    u16 *p = lookupIds;
    u32 slot;

    for (i = 0; i < gPendingLookupIdCount; i++, p++) {
        if (missing == 0) break;
        if (*p == a) { idxA = i; missing--; }
        if (*p == b) { idxB = i; missing--; }
        if (*p == c) { idxC = i; missing--; }
    }
    if (gPendingLookupIdCount + missing >= 32) {
        flushPendingRanges(o);
        idxA = -1;
        idxB = -1;
        idxC = -1;
    }
    slot = pendingEntryCount;
    pendingEntryCount = slot + 1;
    t = &gLookupEntries[entryBase + slot];
    if (idxA < 0) t->b = registerLookupId(o, a); else t->b = idxA;
    if (idxB < 0) t->c = registerLookupId(o, b); else t->c = idxB;
    if (idxC < 0) t->d = registerLookupId(o, c); else t->d = idxC;
}
