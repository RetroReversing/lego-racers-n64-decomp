typedef struct { s16 delta; s16 pad; s32 (*fn)(void *, void *, s32, s32, s32); } VEntry;
/* Calls the handler in the attached object's vtable with the owner and three extra arguments; returns the owner if the handler reports success, else 0. */ void *callAttachedHandler(u8 *owner, s32 p1, s32 p2, s32 p3) {
    u8 *attached = *(u8 **)(owner + 0x24);
    VEntry *entry;
    if (attached == 0) {
        return 0;
    }
    entry = &(*(VEntry **)attached)[8];
    if (entry->fn(attached + entry->delta, owner, p1, p2, p3) != 0) {
        return owner;
    }
    return 0;
}
