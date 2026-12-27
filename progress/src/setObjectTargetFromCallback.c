/* identical to func_800F52D8 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_8013BAC4 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8013B61C (matched), with its names changed by decompdecomp */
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

s32 setObjectTarget();

/* Table callback: sets the target of obj to target; the first argument is unused. */ void setObjectTargetFromCallback(s32 context, s32 obj, s32 target) {
    setObjectTarget(obj, target);
}
