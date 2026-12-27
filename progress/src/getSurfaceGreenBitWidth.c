static __inline__ s32 bitWidthOf(u32 mask) {
    u32 shifted;
    s32 count;
    if (mask == 0) {
        return 0;
    }
    shifted = mask;
    while (!(shifted & 1)) {
        shifted >>= 1;
    }
    count = 0;
    while (shifted & 1) {
        shifted >>= 1;
        count++;
    }
    return count;
}
/* Returns the bit width of the green channel mask stored at +0x4 of a surface format. */
s32 getSurfaceGreenBitWidth(u8 *surface) {
    return bitWidthOf(*(u32 *)(surface + 0x4));
}
