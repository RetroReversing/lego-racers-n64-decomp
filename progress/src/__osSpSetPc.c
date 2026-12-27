/* identical to func_800741C0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FC660 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in rsp_set_pc_if_halted in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Sets the RSP program counter (SP_PC) to pc, but only while the RSP is halted (SP_STATUS bit 0); returns -1 otherwise. */
/* Sets the RSP program counter (SP_PC) to pc, but only while the RSP is halted (SP_STATUS bit 0); returns -1 otherwise. */ s32 __osSpSetPc(s32 pc) {
    s32 result;

    if (*(vu32 *)0xA4040010 & 1) {
        *(vs32 *)0xA4080000 = pc;
        result = 0;
    } else {
        result = -1;
    }
    return result;
}
