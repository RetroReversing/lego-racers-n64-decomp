/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 snapToPathKey();

/* Jumps a path follower to a key with no blend, via snapToPathKey. */ void snapToPathStart(s32 follower, s32 keyIndex) {
    snapToPathKey(follower, keyIndex, 0);
}
