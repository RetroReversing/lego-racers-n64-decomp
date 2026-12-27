/* identical to func_80044934 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to getSplineSegment in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern M2C_UNK D_8002FAC0;

/* Returns entry index of the file-string table D_8002FAC0 (a pointer stored as s32). */ /* Returns the spline segment entry at segIndex from the D_8002FAC0 table. */ s32 getFileStringEntry(s32 index) {
    return (&D_8002FAC0)[index];
}
