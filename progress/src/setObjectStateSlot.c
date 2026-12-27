/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void releaseObjectStateBlock(void); /* matched callee */
/* Stores value in slot, first releasing the state block the slot held if it was set. */ void setObjectStateSlot(s32 *slot, s32 value) {
    if (*slot != 0) {
        releaseObjectStateBlock();
    }
    *slot = value;
}
