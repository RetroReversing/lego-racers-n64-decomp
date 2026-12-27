/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 broadcastStateChange();
s32 func_8010DDF0();

/* Broadcasts a state change for the object; when refresh is nonzero, also runs the secondary update on its 0x20 block. */ void updateObjectState(s32 object, s32 refresh) {
    broadcastStateChange(object, 1, 1);
    if (refresh != 0) {
        func_8010DDF0(refresh, object + 0x20);
    }
}
