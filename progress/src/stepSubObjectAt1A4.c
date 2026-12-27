/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 forwardObjectPosition();

/* Advances the sub-object at offset 0x1A4 of obj by amount through forwardObjectPosition. */ void stepSubObjectAt1A4(s32 obj, s32 amount) {
    forwardObjectPosition(obj, obj + 0x1A4, amount);
}
