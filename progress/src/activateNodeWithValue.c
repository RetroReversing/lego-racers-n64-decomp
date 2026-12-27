/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 activateNodeAt();

/* Activates a node, passing value as both of its value arguments. */ void activateNodeWithValue(s32 node, s32 value) {
    activateNodeAt(node, value, value);
}
