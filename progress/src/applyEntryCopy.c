typedef struct { s32 w[14]; } EntryState;
EntryState *findEntryState(void *, u16); void initEntryDefaults(void *, EntryState *); s32 applyEntryRecord(void *, EntryState *);
/* Looks up the entry state for id, applies the defaults to a copy of it, and applies that copy
 * to the record in b. Returns 0 when no entry exists for id. */
s32 applyEntryCopy(void *owner, void *record, u16 id) {
    EntryState copy;
    EntryState *state = findEntryState(owner, id);
    if (state == 0) return 0;
    copy = *state;
    initEntryDefaults(owner, &copy);
    return applyEntryRecord(record, &copy);
}
