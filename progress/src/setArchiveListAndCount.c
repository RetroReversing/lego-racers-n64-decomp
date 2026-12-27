/* identical to func_80044970 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_80164324 in BATTLEZONE (matched), with its names changed by decompdecomp */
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

extern s32 gArchiveCount;
extern s32 gArchiveList;

/* Stores the archive list pointer and its entry count in the globals gArchiveList and gArchiveCount. */ void setArchiveListAndCount(s32 list, s32 count) {
    gArchiveList = list;
    gArchiveCount = count;
}
