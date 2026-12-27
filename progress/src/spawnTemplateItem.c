typedef struct { s32 v[15]; } EntryState;

EntryState *findEntryState(void *, u16);
s32 *findEntryByIdName(void *, u16);
void initEntryDefaults(void *, void *);
s32 bindSubObject(void *, void *);

/* Copies an entry's state, fills in its defaults and override, then binds the copy to the target. Returns 0 if either entry is missing. */
s32 spawnTemplateItem(void *table, void *target, u16 stateId, u16 overrideId) {
    EntryState entry;
    EntryState *state = findEntryState(table, stateId);
    s32 *overrideSlot = findEntryByIdName(table, overrideId);
    if (!state || !overrideSlot) return 0;
    entry = *state;
    initEntryDefaults(table, &entry);
    if (!entry.v[14]) entry.v[14] = overrideSlot[0];
    if (!(entry.v[11] & 0x40000000) && overrideSlot[2]) entry.v[14] = overrideSlot[0];
    return bindSubObject(target, &entry);
}
