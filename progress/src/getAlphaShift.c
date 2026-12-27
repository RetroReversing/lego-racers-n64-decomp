static __inline__ s32 ctzOf(u32 mask) {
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
/* Returns the bit position of the lowest set bit in the alpha mask at +0xC (the shift that isolates alpha), or 32 when the mask is zero. */ s32 getAlphaShift(u8 *this) {
    return ctzOf(*(u32 *)(this + 0xC));
}
