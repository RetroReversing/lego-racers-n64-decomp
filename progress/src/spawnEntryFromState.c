#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)

EntryState *findEntryState(void *, u16);
void *findEntryByIdName(void *, u16);
void initEntryDefaults(void *, void *);
s32 bindEntryToSlot(void *, void *, void *);

/* Spawns an entry built from a state template: copies the template, fills the four position slots from the scene's base offset, sets the spawn data and hands it off. Returns 0 if the state or override is missing. */
s32 spawnEntryFromState(void *scene, void *ctx, u16 stateId, u16 overrideId) {
    EntryState entry;
    EntryState *state = findEntryState(scene, stateId);
    void *override = findEntryByIdName(scene, overrideId);

    if (!state || !override) {
        return 0;
    }
    entry = *state;
    initEntryDefaults(scene, &entry);
    entry.v[29] = I(scene, 0x354) + 0x2cac;
    entry.v[30] = I(scene, 0x354) + 0x2cc0;
    entry.v[31] = I(scene, 0x354) + 0x2cf8;
    entry.v[32] = I(scene, 0x354) + 0x3c84;
    F(f32, &entry, 0x70) = ((f32 (*)(void *))F(ObjMethodTable *, scene, 0)->e[28].fn)((char *)scene + F(ObjMethodTable *, scene, 0)->e[28].dataOffset);
    entry.v[27] = 5;
    return bindEntryToSlot(ctx, &entry, override);
}
