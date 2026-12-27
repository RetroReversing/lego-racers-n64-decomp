/* identical to func_7108E048 in Indiana Jones (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 freeHeapBlock();

/* Frees the heap block passed in the second argument, if it is not null; the first argument is unused. */ void freeHeapBlockIfSet(s32 arg0, s32 block) {
    if (block != 0) {
        freeHeapBlock(block);
    }
}
