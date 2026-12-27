/* identical to __osCheckId in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801737E4 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C7E4 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027794 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024654 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076CB4 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800794D4 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80056374 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osPfsSelectBank(void *, s32);
s32 __osContRamRead(s32, s32, s32, s32 *);
s32 bcmp(void *, s32 *, s32);

/* Checks the memory pak ID block: selects bank 0 if needed, reads the ID page
 * (retrying once on a bank error), then compares it with the stored ID.
 * Returns 0 if it matches, 2 if it does not, or the read error code. */
/* Checks the memory pak ID block against the stored ID: selects bank 0 if needed, reads the ID page (retrying once on a bank error), then compares. Returns 0 on match, 2 on mismatch, or the read error code. */ s32 __osCheckId(void *pfsState)
{
    s32 idPage[8];
    s32 result;

    if (*(u8 *)((char *) pfsState + 0x65) != 0) {
        result = __osPfsSelectBank(pfsState, 0);
        if (result == 2) {
            result = __osPfsSelectBank(pfsState, 0);
        }
        if (result != 0) {
            return result;
        }
    }
    result = __osContRamRead(*(s32 *)((char *) pfsState + 4), *(s32 *)((char *) pfsState + 8), 1, idPage);
    if (result != 0) {
        if (result != 2) {
            return result;
        }
        result = __osContRamRead(*(s32 *)((char *) pfsState + 4), *(s32 *)((char *) pfsState + 8), 1, idPage);
        if (result != 0) {
            return result;
        }
    }
    return (bcmp((char *) pfsState + 0xC, idPage, 0x20) != 0) * 2;
}
