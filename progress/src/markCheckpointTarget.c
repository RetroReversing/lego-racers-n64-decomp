/* identical to setSavedParamEntry (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setObjectFlagBit2();

/* Marks the armed checkpoint target object; gateRef is passed by the caller but unused. */ void markCheckpointTarget(s32 gateRef, s32 target) {
    setObjectFlagBit2(target);
}
