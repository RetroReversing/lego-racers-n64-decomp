typedef struct { s16 delta; s16 pad; s32 (*fn)(void *, void *, s32, s32, s32); } VEntry;
/* Forwards an event to the sub-object at obj+0x24 through its vtable slot 7; returns obj if the handler returns nonzero, otherwise 0. */ void *dispatchToSubObject(u8 *obj, s32 eventId, s32 eventArg1, s32 eventArg2) {
    u8 *sub = *(u8 **)(obj + 0x24);
    VEntry *entry;
    if (sub == 0) {
        return 0;
    }
    entry = &(*(VEntry **)sub)[7];
    if (entry->fn(sub + entry->delta, obj, eventId, eventArg1, eventArg2) != 0) {
        return obj;
    }
    return 0;
}
