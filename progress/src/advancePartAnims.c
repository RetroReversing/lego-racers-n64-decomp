/* identical to func_80147C70 in PAPERBOY (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK advancePartAnim(void *, M2C_UNK, s32, s32);   /* extern */

/* Advances every active part animation in the list by the given number of ticks. */ void advancePartAnims(void *partList, M2C_UNK ticks) {
    s32 partOffset;
    u32 partIndex;
    void *part;

    partIndex = 0;
    partOffset = 0;
loop_1:
    if (partIndex < (u32) M2C_FIELD(partList, u32 *, 0xC)) {
        part = partOffset + M2C_FIELD(partList, s32 *, 8);
        if (M2C_FIELD(part, s32 *, 0x14) & 2) {
            advancePartAnim(part, ticks, M2C_FIELD(partList, s32 *, 0), M2C_FIELD(partList, s32 *, 4));
        }
        partOffset += 0x18;
        partIndex += 1;
        goto loop_1;
    }
}
