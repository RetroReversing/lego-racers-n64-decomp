extern s32 D_8003C748;

/* Zeroes the object's header fields and points its table at D_8003C748. */
void *initObjectHeader(void *object) {
    *(s32 **)((s8 *)object + 0x2C) = &D_8003C748;
    *(s32 *)((s8 *)object + 0) = 0;
    *(s32 *)((s8 *)object + 4) = 0;
    *(s32 *)((s8 *)object + 8) = 0;
    *(s32 *)((s8 *)object + 0xC) = 0;
    *(s32 *)((s8 *)object + 0x10) = 0;
    *(s16 *)((s8 *)object + 0x14) = 0;
    *(s16 *)((s8 *)object + 0x16) = 0;
    *(s32 *)((s8 *)object + 0x18) = 0;
    *(s32 *)((s8 *)object + 0x1C) = 0;
    *(s16 *)((s8 *)object + 0x20) = 0;
    *(s16 *)((s8 *)object + 0x22) = 0;
    *(s16 *)((s8 *)object + 0x24) = 0;
    *(s16 *)((s8 *)object + 0x26) = 0;
    *(s16 *)((s8 *)object + 0x28) = 0;
    return object;
}
