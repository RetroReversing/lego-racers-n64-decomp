/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 forwardObjectPosition();

/* Moves the object's position block at +0x58 forward by distance. */ void advanceObjectPosition(s32 obj, s32 distance) {
    forwardObjectPosition(obj, obj + 0x58, distance);
}
