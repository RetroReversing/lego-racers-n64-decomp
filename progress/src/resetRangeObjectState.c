extern f32 D_8003E484;
/* Resets the range-tracking fields of an object to their defaults: three-entry arrays, a float default, and the flag and counter words. */ void resetRangeObjectState(u8 *obj) {
    u32 i;
    for (i = 0; i < 3; i++) {
        ((s32 *)(obj + 0x90))[i] = 0;
        ((s32 *)(obj + 0xA8))[i] = 0;
        ((s32 *)(obj + 0x9C))[i] = -1;
    }
    *(f32 *)(obj + 0xC) = D_8003E484;
    *(s16 *)(obj + 0xBC) = 0;
    *(s32 *)(obj + 0xB4) = 0;
    *(s32 *)(obj + 0xB8) = 0;
    *(s16 *)(obj + 0xD8) = 0;
    *(s32 *)(obj + 0xD0) = 0;
    *(s32 *)(obj + 0xD4) = 0;
    *(s32 *)(obj + 0xEC) = 0;
    *(s32 *)(obj + 0xF0) = 0;
}
