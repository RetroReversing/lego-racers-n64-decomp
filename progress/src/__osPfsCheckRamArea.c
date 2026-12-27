/* identical to __osPfsCheckRamArea in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060948 in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsCheckRamArea in South Park Rally (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsCheckRamArea in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsCheckRamArea in NUCLEARSTRIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsCheckRamArea in monopoly (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046718_program_80000400 in Madden NFL 2002 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B0F8 in wwf-no-mercy (local match library) (matched), with its names changed by decompdecomp */
/* Checks that the controller pak's RAM area works: saves the original 32 bytes, writes a test pattern, reads it back to compare, then restores the original bytes. */ int __osPfsCheckRamArea(int *pfs) {
    unsigned char pattern[32];
    unsigned char readback[32];
    unsigned char saved[32];
    int ret;
    int i;
    if ((ret = __osPfsSelectBank(pfs, 0)) != 0) return ret;
    if ((ret = __osContRamRead(pfs[1], pfs[2], 0, saved)) != 0) return ret;
    for (i = 31; i >= 0; i--) {
        pattern[i] = i;
    }
    if ((ret = __osContRamWrite(pfs[1], pfs[2], 0, pattern, 0)) != 0) return ret;
    if ((ret = __osContRamRead(pfs[1], pfs[2], 0, readback)) != 0) return ret;
    if (bcmp(pattern, readback, 0x20) != 0) return 0xB;
    return __osContRamWrite(pfs[1], pfs[2], 0, saved, 0);
}
