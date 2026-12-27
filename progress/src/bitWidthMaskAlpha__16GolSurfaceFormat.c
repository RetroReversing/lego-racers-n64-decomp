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

/* Returns how many bits the format's alpha channel uses, from its alpha mask. */
s32 bitWidthMaskAlpha__16GolSurfaceFormat(u8 *format) {
    return bitWidthOf(*(u32 *)(format + 0xC));
}
