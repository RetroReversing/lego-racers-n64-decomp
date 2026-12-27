/* identical to func_8007416C in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D500C_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009399C in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C4CC in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006093C in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020D4C in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80192E9C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033DAC in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSpTaskStartGo in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 spIsDmaOrIoBusy(void);
void spWriteStatus(u32 value);

/* Starts the RSP: waits until it is no longer halted or busy, then writes 0x125 to SP_STATUS. */
/* Starts the RSP: waits until no DMA or IO transfer is busy, then writes 0x125 to SP_STATUS. */ void osSpTaskStartGo(void) {
    do {

    } while (spIsDmaOrIoBusy() != 0);
    spWriteStatus(0x125);
}
