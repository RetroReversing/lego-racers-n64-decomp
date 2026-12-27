/* Returns the bit position of the lowest set bit of a mask (32 when the mask is zero). */
static __inline__ s32 countTrailingZeros(u32 mask) {
    u32 m;
    s32 count;
    if (mask == 0) {
        return 32;
    }
    m = mask;
    count = 0;
    while (!(m & 1)) {
        m >>= 1;
        count++;
    }
    return count;
}

/* Returns the shift of the alpha channel in a GOL surface format, from the mask at +0x10 (assumed alpha). */
s32 getAlphaChannelShift(u8 *format) {
    return countTrailingZeros(*(u32 *)(format + 0x10));
}
