/* identical to func_8003FC3C in PAPERBOY (matched), with its names changed by decompdecomp */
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

M2C_UNK resolvePendingSlots(s32, M2C_UNK);                /* extern */
s32 countSlotsForHandle(s32);                             /* extern */

/* When the object's flagged handle has no reserved slots left, resolves its pending slots and clears its state bits. */ void finishIdleHandle(void *object) {
    if ((M2C_FIELD(object, s32 *, 0xC) & 2) && (countSlotsForHandle(M2C_FIELD(object, s32 *, 0x24)) <= 0)) {
        resolvePendingSlots(M2C_FIELD(object, s32 *, 0x24), 0);
        M2C_FIELD(object, s32 *, 0xC) = (s32) (M2C_FIELD(object, s32 *, 0xC) & ~6);
    }
}
