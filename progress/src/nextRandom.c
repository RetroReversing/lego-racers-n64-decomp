/* identical to rand in NFL QBC '99 (matched), with its names changed by decompdecomp */
/* identical to nextRandom in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_800063B4 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_801388D8 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to nextRandom in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* identical to nextRandom in South Park: Chef's L (matched), with its names changed by decompdecomp */
/* Partial candidate from function #863288426520 in project #201; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

extern s32 gRandomSeed;

/* Advances the linear congruential generator gRandomSeed and returns a 15-bit value. */ s32 nextRandom(void) {
    s32 seed;

    seed = (gRandomSeed * 0x343FD) + 0x269EC3;
    gRandomSeed = seed;
    return (seed >> 0x10) & 0x7FFF;
}
