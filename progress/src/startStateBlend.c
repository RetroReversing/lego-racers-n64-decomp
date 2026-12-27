extern s32 func_80100414(void *);
extern void func_8011F49C(void *, f32);
/* Clears the state's flag 8; if the state's check (func_80100414) passes, stores mode, sets flag 4 and starts a wrapTextBlock blend of 0.3 for mode 0 or 0.4 otherwise. */ /* Clears the state's flag 8, and if the state's check passes (loadNamedRecords-style test on the owner), stores mode, sets flag 4 and starts a wrapTextBlock blend of 0.3 for mode 0 or 0.4 otherwise. */ void startStateBlend(u8 *state, s32 mode) {
    *(u32 *)(state + 0x14) &= ~8;
    if (func_80100414(*(void **)state) == 0) {
        return;
    }
    *(s32 *)(state + 0x2C) = 0;
    *(s32 *)(state + 0x30) = mode;
    *(u32 *)(state + 0x14) |= 4;
    if (mode == 0) {
        func_8011F49C(*(void **)state, 0.3f);
    } else {
        func_8011F49C(*(void **)state, 0.4f);
    }
}
