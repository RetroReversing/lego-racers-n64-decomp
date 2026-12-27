/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes status to the RSP status register (SP_STATUS_REG at 0xA4040010). */ void spWriteStatus(s32 status) {
    *(volatile s32 *)0xA4040010 = status;
}
