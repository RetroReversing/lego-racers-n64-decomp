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

/* Returns the shift of the blue channel in a GOL surface format: the position of the lowest bit of its mask at +0x8. */
s32 getBlueChannelShift(u8 *format) {
    return countTrailingZeros(*(u32 *)(format + 0x8));
}
