/* identical to __osEPiRawReadIo in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002F480 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B8E0 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076EF0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026C10 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AA50 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A850 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043C30 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to piReadDomainWord in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 gPiDomainShadow[];
extern s32 D_A0000000;
/* Waits for PI DMA idle, syncs the device's PI domain timing, then reads a word from cart space at dev->address | offset. */ /* Waits for PI DMA idle, syncs the device's PI domain timing, then reads a word from cart space at dev->address | offset. */ s32 __osEPiRawReadIo(u8 *dev, s32 offset, s32 *outWord) {
    u8 *timing;
    u8 *cachedTiming;
    s32 domainIndex;
    s32 *var_v0;

    if (*(vu32 *)0xA4600010 & 3) {
        do {
        } while (*(vu32 *)0xA4600010 & 3);
    }
    domainIndex = dev[9];
    cachedTiming = (u8 *)gPiDomainShadow[domainIndex];
    if (cachedTiming[4] != dev[4]) {
        timing = cachedTiming;
        if (domainIndex == 0) {
            if (timing[5] != dev[5]) {
                *(vu32 *)0xA4600014 = dev[5];
            }
            if (timing[6] != dev[6]) {
                *(vu32 *)0xA460001C = dev[6];
            }
            if (timing[7] != dev[7]) {
                *(vu32 *)0xA4600020 = dev[7];
            }
            if (timing[8] != dev[8]) {
                *(vu32 *)0xA4600018 = dev[8];
            }
        } else {
            if (timing[5] != dev[5]) {
                *(vu32 *)0xA4600024 = dev[5];
            }
            if (timing[6] != dev[6]) {
                *(vu32 *)0xA460002C = dev[6];
            }
            if (timing[7] != dev[7]) {
                *(vu32 *)0xA4600030 = dev[7];
            }
            if (timing[8] != dev[8]) {
                *(vu32 *)0xA4600028 = dev[8];
            }
        }
        timing[4] = dev[4];
        timing[5] = dev[5];
        timing[6] = dev[6];
        timing[7] = dev[7];
        timing[8] = dev[8];
    }
    *outWord = *(s32 *)((*(s32 *)(dev + 0xC) | offset | 0xA0000000));
    return 0;
}
