typedef struct { s16 delta; s16 pad; s32 (*fn)(void *, s32); } VEntry;
/* Returns 1 when this object's own hit test (vtable slot 16) or any child in its list (linked at +4 and +0x10, slot 7) reports a hit; otherwise 0. */ s32 hitTestObjectTree(u8 *object, s32 query) {
    u8 *child = *(u8 **)(object + 4);
    VEntry *slot = &(*(VEntry **)(object + 0x54))[16];
    if (slot->fn(object + slot->delta, query) != 0) {
        return 1;
    }
    for (; child != 0; child = *(u8 **)(child + 0x10)) {
        slot = &(*(VEntry **)(child + 0x54))[7];
        if (slot->fn(child + slot->delta, query) != 0) {
            return 1;
        }
    }
    return 0;
}
