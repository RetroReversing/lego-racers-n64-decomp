EntryState *findEntryState(void *scene, u16 id);
void *findEntryByIdName(void *scene, u16 id);
void initSubEntry(void *scene, void *entry);

/* Copies the entry state for stateId, applies the override for overrideId, sets the kind and value,
   then hands the entry to the target object's method in slot 29. Returns 0 if anything is missing. */
s32 startEntryWithOverride(void *scene, void *target, u16 stateId, u16 overrideId, u16 kind, s32 value) {
    EntryState entry;
    EntryState *state = findEntryState(scene, stateId);
    void *override = findEntryByIdName(scene, overrideId);
    ObjVTable *vt;

    if (!state || !override || !kind) return 0;
    entry = *state;
    initSubEntry(scene, &entry);
    if (!entry.field84) entry.field84 = *(s32 *)((char *)scene + 0xd4);
    entry.field88 = kind;
    {
        s32 prevField8c = state->field8c;
        entry.field90 = value;
        entry.field8c = prevField8c;
    }
    vt = *(ObjVTable **)((char *)target + 0x54);
    return vt->slots[29].fn((char *)target + vt->slots[29].thisOffset, &entry, override);
}
