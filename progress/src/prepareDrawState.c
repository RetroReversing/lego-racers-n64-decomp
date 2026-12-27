typedef struct VTableEntry {
    s16 offset;
    s16 index;
    void (*fn)();
} VTableEntry;

s32 configureDrawState(u8 *state, s32 width, s32 height, s32 depth, s32 flags);

/* Prepares a draw state: if it is active, the owner's teardown method runs first, then the state is marked pending and configured. */
s32 prepareDrawState(u8 *state, s32 width, s32 height, s32 depth, s32 flags) {
    s32 ret;
    if (*(u32 *)(state + 0xC) & 1) {
        VTableEntry *e = (VTableEntry *)(*(u8 **)(state + 0x14) + 0x30);
        ((void (*)(u8 *))e->fn)(state + e->offset);
    }
    *(u32 *)(state + 0xC) |= 2;
    ret = configureDrawState(state, width, height, depth, flags);
    if (ret) {
        return ret;
    }
    return 0;
}
