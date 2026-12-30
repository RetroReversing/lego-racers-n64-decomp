extern s32 gPiDomainShadow[];

/* Writes one word to a PI device address. Waits for any pending PI DMA or IO to finish, then
   reprograms the domain's timing registers when the handle's cached values differ. */
s32 __osEPiRawWriteIo(u8 *piHandle, s32 devOffset, s32 *data) {
    u8 *domainTiming;
    u8 *cache;
    s32 domain;

    if (PI_STATUS_REG & 3) {
        do {
        } while (PI_STATUS_REG & 3);
    }
    domain = piHandle[9];
    domainTiming = (u8 *)(unsigned long)gPiDomainShadow[domain];
    if (domainTiming[4] != piHandle[4]) {
        cache = domainTiming;
        if (domain == 0) {
            if (cache[5] != piHandle[5]) PI_BSD_DOM1_LAT_REG = piHandle[5];
            if (cache[6] != piHandle[6]) PI_BSD_DOM1_PGS_REG = piHandle[6];
            if (cache[7] != piHandle[7]) PI_BSD_DOM1_RLS_REG = piHandle[7];
            if (cache[8] != piHandle[8]) PI_BSD_DOM1_PWD_REG = piHandle[8];
        } else {
            if (cache[5] != piHandle[5]) PI_BSD_DOM2_LAT_REG = piHandle[5];
            if (cache[6] != piHandle[6]) PI_BSD_DOM2_PGS_REG = piHandle[6];
            if (cache[7] != piHandle[7]) PI_BSD_DOM2_RLS_REG = piHandle[7];
            if (cache[8] != piHandle[8]) PI_BSD_DOM2_PWD_REG = piHandle[8];
        }
        cache[4] = piHandle[4];
        cache[5] = piHandle[5];
        cache[6] = piHandle[6];
        cache[7] = piHandle[7];
        cache[8] = piHandle[8];
    }
    *(s32 *)(unsigned long)(*(u32 *)(piHandle + 0xC) | (u32)devOffset | 0xA0000000U) = (s32)data;
    return 0;
}
