/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void spWriteStatus(s32); /* matched callee */
/* Sets RSP signal 0 by writing SP_STATUS (0x400); the yield and audio task loop use it to signal the RSP. */ void spSetSignal0(void) {
    spWriteStatus(0x400);
}
