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
/* Returns the bit shift of the green channel: the trailing-zero count of its mask in this surface format (32 if the mask is empty). */ s32 getGreenChannelShift(u8 *this) {
    return ctzOf(*(u32 *)(this + 0x4));
}
