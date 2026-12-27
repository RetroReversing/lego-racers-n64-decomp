/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u64 osGetTime(); /* extern */
extern s32 randomTableIndex;

/* Seeds the random table index from the low 10 bits of the OS time. */
void seedRandomIndex(void) {
    randomTableIndex = (u32) osGetTime() & 0x3FF;
}
