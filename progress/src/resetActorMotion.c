extern void func_80124344(void *);
/* Zeroes the three motion vectors at +0x60, +0x78 and +0x90 and the word at +0xA0, then resets the base state. */ void resetActorMotion(u8 *actor) {
    *(s32 *)(actor + 0xA0) = 0;
    *(f32 *)(actor + 0x60) = *(f32 *)(actor + 0x78) = *(f32 *)(actor + 0x90) = 0.0f;
    *(f32 *)(actor + 0x64) = *(f32 *)(actor + 0x7C) = *(f32 *)(actor + 0x94) = 0.0f;
    *(f32 *)(actor + 0x68) = *(f32 *)(actor + 0x80) = *(f32 *)(actor + 0x98) = 0.0f;
    func_80124344(actor);
}
