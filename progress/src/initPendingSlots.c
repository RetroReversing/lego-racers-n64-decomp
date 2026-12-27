/* identical to func_800C6670 in SPIDERMAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AFB70 in THPS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C0130 in THPS3 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6730 in TONY HAWK PRO SKATER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800271F0_program_80000400 in Madden NFL 2002 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011CD0_program_80000400 in Madden NFL 2001 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800209C8_program_80000400 in Madden NFL 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001ACE0 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80059A80 in Command&Conquer (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80059F20 in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK resetPendingSlots();                            /* extern */

/* Resets the pending slots. Used as an init step for a sub-object; the argument is passed through unused. */ s32 initPendingSlots(s32 subObject) {
    resetPendingSlots();
    return subObject;
}
