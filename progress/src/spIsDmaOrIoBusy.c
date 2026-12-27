/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the RSP's DMA busy, DMA full or I/O full bits are set in SP_STATUS. */ s32 spIsDmaOrIoBusy(void) {
    return (*(volatile s32 *)0xA4040010 & 0x1C) != 0;
}
