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

s32 freeHeapBlock();
extern char D_800403D8[];

/* Points *slot at the empty-block sentinel; when flags bit 0 is set, also frees the block. */
void releaseHeapBlock(s32 **slot, s32 flags) {
    s32 freeFlag;

    freeFlag = flags & 1;
    *slot = D_800403D8;
    if (freeFlag != 0) {
        freeHeapBlock(slot, freeFlag);
    }
}
