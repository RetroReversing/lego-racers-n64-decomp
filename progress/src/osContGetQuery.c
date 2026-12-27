/* identical to func_80069E70 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetQuery in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetQuery in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021F00 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018EDE0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034600 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osContGetQuery in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osContGetInitData(s32 *, s32);

/* Hands queryBuf to the pad driver's init-data routine, which fills a local scratch word. */
/* Passes queryBuf to the pad library's init-data routine. */ void osContGetQuery(void *queryBuf) {
    s32 initData;

    __osContGetInitData(&initData, (s32)queryBuf);
}
