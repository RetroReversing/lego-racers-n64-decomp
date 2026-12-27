s32 alHeapDBAlloc(char *file, s32 line, void *hp, s32 num, s32 size);

/* Sets up one synth voice: allocates its sub-blocks from the heap, runs subInit on the voice's sub-struct, and resets the voice's state fields to idle defaults. */
void initSynthVoice(u8 *voice, s32 (*subInit)(u8 *), void *heap) {
    *(void **)(voice + 0xC) = (void *)alHeapDBAlloc(0, 0, heap, 1, 0x20);
    *(void **)(voice + 0x10) = (void *)alHeapDBAlloc(0, 0, heap, 1, 0x20);
    *(s32 *)(voice + 0x28) = subInit(voice + 0x2C);
    *(s32 *)(voice + 0x34) = 0;
    *(s32 *)(voice + 0x38) = 1;
    *(s32 *)(voice + 0x3C) = 0;
    *(void **)(voice + 0x40) = (void *)alHeapDBAlloc(0, 0, heap, 1, 0x20);
    *(s32 *)(voice + 0x4C) = 0;
    *(s32 *)(voice + 0x50) = 1;
    *(s32 *)(voice + 0x48) = 0;
    *(f32 *)(voice + 0x44) = 1.0f;
    *(void **)(voice + 0x54) = (void *)alHeapDBAlloc(0, 0, heap, 1, 0x50);
    *(s32 *)(voice + 0x78) = 1;
    *(s32 *)(voice + 0x84) = 0;
    *(s16 *)(voice + 0x5A) = 1;
    *(s16 *)(voice + 0x68) = 1;
    *(s16 *)(voice + 0x6E) = 1;
    *(s16 *)(voice + 0x5C) = 1;
    *(s16 *)(voice + 0x5E) = 1;
    *(s16 *)(voice + 0x60) = 0;
    *(s16 *)(voice + 0x62) = 0;
    *(s16 *)(voice + 0x66) = 1;
    *(s16 *)(voice + 0x64) = 0;
    *(s16 *)(voice + 0x66) = 1;
    *(s16 *)(voice + 0x64) = 0;
    *(s32 *)(voice + 0x70) = 0;
    *(s32 *)(voice + 0x74) = 0;
    *(s16 *)(voice + 0x58) = 0;
    *(s32 *)(voice + 0x7C) = 0;
    *(s32 *)(voice + 0x80) = 0;
}
