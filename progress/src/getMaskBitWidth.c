static __inline__ s32 bitWidthOf(u32 mask) {
    u32 m;
    s32 count;
    if (mask == 0) {
        return 0;
    }
    m = mask;
    while (!(m & 1)) {
        m >>= 1;
    }
    count = 0;
    while (m & 1) {
        m >>= 1;
        count++;
    }
    return count;
}
/* Returns the bit width of the mask stored at offset 0x10 of the surface format. */
s32 getMaskBitWidth(u8 *surface) {
    return bitWidthOf(*(u32 *)(surface + 0x10));
}
