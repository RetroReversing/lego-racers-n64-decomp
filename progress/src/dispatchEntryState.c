extern void updateNamedEntry(EntryLink *link);

/* Runs the entry's hook for its current state; with state 0 it falls back to func_800E1360. */
void dispatchEntryState(EntryLink *link, EntryUpdateCtx *ctx) {
    s32 value = ctx->state->stateValue;
    if (value) {
        if (link->useSlot6) {
            link->obj->vtable->slot[6].fn((char *)link->obj + link->obj->vtable->slot[6].thisOffset, value);
        } else {
            ObjectBase *obj = link->obj;
            obj->vtable->slot[7].fn((char *)obj + obj->vtable->slot[7].thisOffset);
        }
    } else {
        updateNamedEntry(link);
    }
}
