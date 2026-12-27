typedef struct { s32 w[14]; } EntryState;
EntryState *findEntryState(void *, u16);
void initEntryDefaults(void *, EntryState *);
s32 applyEntryState(void *, EntryState *);
/* Looks up the entry with this id, fills its unset fields from the owner and applies it to the target; returns 0 if there is no such entry. */
s32 applyEntryById(void *owner, void *target, u16 id) {
    EntryState loc;
    EntryState *entry = findEntryState(owner, id);
    if (entry == 0) return 0;
    loc = *entry;
    initEntryDefaults(owner, &loc);
    return applyEntryState(target, &loc);
}
