#define WORD_AT(p, o) (*(s32 *)((s8 *)(p) + (o)))
typedef struct { s32 v[6]; } Vec6;
typedef struct { char p[0x78]; s32 active; s32 g[2]; s32 a[6]; s32 b[6]; Vec6 c; s32 xcc; s32 xd0; u16 xd4; s32 z[2]; } EntryState;
typedef struct { char p[0x88]; s32 useOverride, x8c; s32 a[6]; s32 b[6]; Vec6 c; } EntryOverride;
EntryState *findEntryState(void *, u16); EntryOverride *findEntryByIdName(void *, u16); void initSubEntry(void *, void *); s32 initEntityFromDesc(void *, void *, void *);
/* Looks up two entries by id, fills the merged entry's empty slots from the second, and applies it to the target. */
s32 applyMergedEntries(void *owner, void *target, u16 idA, u16 idB, u16 slot) {
    EntryState merged;
    s32 i;
    EntryState *entryA = findEntryState(owner, idA);
    EntryOverride *entryB = findEntryByIdName(owner, idB);
    if (!entryA || !entryB) return 0;
    merged = *entryA;
    initSubEntry(owner, &merged);
    for (i = 0; i < 6; i++) {
        if (!merged.b[i]) merged.b[i] = entryB->b[i];
        if (!merged.a[i]) merged.a[i] = entryB->a[i];
    }
    if (!merged.active && entryB->useOverride) merged.c = entryB->c;
    merged.xcc = WORD_AT(owner, 0xd4);
    merged.xd4 = slot;
    return initEntityFromDesc(target, &merged, entryB);
}
