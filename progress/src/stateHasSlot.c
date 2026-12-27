/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 isWordSet();
/* Returns whether the slot at state+0x2CF8 is set. */ void stateHasSlot(s32 unused, s32 state) {
    isWordSet(state + 0x2CF8);
}
