typedef struct { char c[4]; } B4;
typedef struct { s32 v[14]; s32 x38, x3c; u16 x40; s32 x44; } T;
T *findEntryState(void *manager, u16 entryId);
s32 *findEntryByIdName(void *manager, u16 overrideId);
void initEntryDefaults(void *manager, void *rec);
s32 spawnItemFromRecord(void *owner, void *rec, void *override);

/* Spawns an item from a template: copies the entry state into a local record, fills missing fields from the manager and the override, sets the kind, then calls spawnItemFromRecord. Returns 0 if either entry is missing. */
s32 spawnTemplateItemKind(void *manager, void *owner, u16 entryId, u16 overrideId, u16 kind) {
    T rec;
    T *state = findEntryState(manager, entryId);
    s32 *override = findEntryByIdName(manager, overrideId);

    if (!state || !override) return 0;
    rec = *state;
    initEntryDefaults(manager, &rec);
    rec.x40 = kind;
    if (!rec.x38) rec.x38 = *(s32 *)((char *)manager + 0xd4);
    if (!rec.x44 && override[2]) rec.x44 = override[2];
    if (!rec.x3c) rec.x3c = override[0];
    if (override[3] && !(rec.v[11] & 0x40000000)) *(B4 *)((char *)&rec + 0x22) = *(B4 *)((char *)override + 4);
    return spawnItemFromRecord(owner, &rec, override);
}
