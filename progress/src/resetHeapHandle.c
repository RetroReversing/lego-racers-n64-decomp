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
extern char D_8003FF28[];

/* Points *handle at the shared sentinel D_8003FF28; if flags bit 0 is set, also frees the handle's block. */
void resetHeapHandle(s32 **handle, s32 flags) {
    s32 freeBit;

    freeBit = flags & 1;
    *handle = D_8003FF28;
    if (freeBit != 0) {
        freeHeapBlock(handle, freeBit);
    }
}
