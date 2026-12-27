/* identical to func_800709B0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osResetGlobalIntMask in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
s32 __osRestoreInt(s32);
extern s32 __osGlobalIntMask;

/* Clears the given interrupt bits in the global interrupt mask (keeping bits
 * 0x401 set), with interrupts disabled while the mask is changed. */
/* Clears the given interrupt bits in the global interrupt mask, keeping bits 0x401 set, with interrupts disabled. */ void __osResetGlobalIntMask(s32 mask) {
    s32 saved;

    saved = __osDisableInt();
    __osGlobalIntMask &= ~mask | 0x401;
    __osRestoreInt(saved);
}
