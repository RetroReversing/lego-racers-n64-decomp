static __inline__ s32 bitWidthOf(u32 mask) {
    u32 bits;
    s32 width;
    if (mask == 0) {
        return 0;
    }
    bits = mask;
    while (!(bits & 1)) {
        bits >>= 1;
    }
    width = 0;
    while (bits & 1) {
        bits >>= 1;
        width++;
    }
    return width;
}

/* Returns how many bits the format's blue channel uses, from its blue mask. */
s32 bitWidthMaskBlue__16GolSurfaceFormat(u8 *format) {
    return bitWidthOf(*(u32 *)(format + 0x8));
}
