typedef struct { s16 delta; s16 pad; void (*fn)(void *, s32); } VEntry;
extern void resetViewState(void *);
/* Releases a view binding: calls the owner's release hook if bound, then clears the binding fields. */ void releaseViewBinding(s32 *binding) {
    u32 slot;
    if (binding[0] != 0) {
        u8 *owner = (u8 *)binding[6];
        VEntry *entry = &(*(VEntry **)owner)[19];
        entry->fn(owner + entry->delta, binding[0]);
        binding[0] = 0;
    }
    resetViewState(binding + 7);
    binding[6] = 0;
    binding[5] = 0;
    for (slot = 0; slot < 4; slot++) {
        binding[1 + slot] = 0;
    }
    binding[0xAC / 4] = 0;
    binding[0xB4 / 4] = 0;
}
