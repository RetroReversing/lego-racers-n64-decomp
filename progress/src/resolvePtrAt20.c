/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getPtrAt78(s32); /* matched callee */
/* Calls getPtrAt78 on the sub-object at offset 0x20 of obj; the returned pointer is not used. */ void resolvePtrAt20(s32 obj) {
    getPtrAt78(obj + 0x20);
}
