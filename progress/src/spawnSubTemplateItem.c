typedef struct { s32 v[33]; s32 a[6]; } SubEntryState;
typedef struct { s32 v[36]; s32 a[6]; } SubEntryOverride;

SubEntryState *findEntryState(void *, u16);
s32 *findEntryByIdName(void *, u16);
void initSubEntry(void *, void *);
s32 bindLayoutItem(void *, void *, void *);

/* Like spawnTemplateItem for sub-entries: copies the state, fills any empty slots from the override's six values, then binds the copy. */
s32 spawnSubTemplateItem(void *table, void *target, u16 stateId, u16 overrideId) {
    SubEntryState entry;
    s32 i;
    SubEntryState *state = findEntryState(table, stateId);
    s32 *overrideSlot = findEntryByIdName(table, overrideId);
    if (!state || !overrideSlot) return 0;
    entry = *state;
    initSubEntry(table, &entry);
    for (i = 0; i < 6; i++) {
        if (!entry.a[i]) entry.a[i] = ((SubEntryOverride *)overrideSlot)->a[i];
    }
    return bindLayoutItem(target, &entry, overrideSlot);
}
