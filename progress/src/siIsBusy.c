/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the serial interface has a DMA or IO transfer in progress (SI status bits 0-1). */ s32 siIsBusy(void) {
    return (*(volatile s32 *)0xA4800018 & 3) != 0;
}
