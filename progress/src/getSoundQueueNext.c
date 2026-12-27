/* identical to func_80115EC0 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_80080E20 in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gSoundQueueNext;

/* Returns the index of the next free slot in the sound queue (gSoundQueueNext). */ s32 getSoundQueueNext(void) {
    return gSoundQueueNext;
}
