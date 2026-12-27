typedef struct { s16 delta; s16 pad; void (*fn)(void *, s32); } VEntry;
/* Plays the menu sound at the base index plus offset - 1 through the owner's vtable slot 5, if an owner is set and offset is nonzero. */ void playMenuSound(u8 *sound, s32 offset) {
    u8 *owner = *(u8 **)(sound + 4);
    if (owner != 0 && offset != 0) {
        VEntry *entry = &(*(VEntry **)owner)[5];
        entry->fn(owner + entry->delta, *(s32 *)(sound + 8) + offset - 1);
    }
}
