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

M2C_UNK multiplyMatrix3x3(f32 *, void *);               /* extern */

/* Multiplies transpose of obj's 3x3 rotation block (at 0x28) by mtx into prod, then passes prod and the block back to multiplyMatrix3x3. */ void mulTransposedRotation(void *obj, void *mtx) {
    f32 prod[9];

    prod[0] = (M2C_FIELD(obj, f32 *, 0x28) * M2C_FIELD(mtx, f32 *, 0)) + (M2C_FIELD(obj, f32 *, 0x34) * M2C_FIELD(mtx, f32 *, 0xC)) + (M2C_FIELD(obj, f32 *, 0x40) * M2C_FIELD(mtx, f32 *, 0x18));
    prod[1] = (M2C_FIELD(obj, f32 *, 0x28) * M2C_FIELD(mtx, f32 *, 4)) + (M2C_FIELD(obj, f32 *, 0x34) * M2C_FIELD(mtx, f32 *, 0x10)) + (M2C_FIELD(obj, f32 *, 0x40) * M2C_FIELD(mtx, f32 *, 0x1C));
    prod[2] = (M2C_FIELD(obj, f32 *, 0x28) * M2C_FIELD(mtx, f32 *, 8)) + (M2C_FIELD(obj, f32 *, 0x34) * M2C_FIELD(mtx, f32 *, 0x14)) + (M2C_FIELD(obj, f32 *, 0x40) * M2C_FIELD(mtx, f32 *, 0x20));
    prod[3] = (M2C_FIELD(obj, f32 *, 0x2C) * M2C_FIELD(mtx, f32 *, 0)) + (M2C_FIELD(obj, f32 *, 0x38) * M2C_FIELD(mtx, f32 *, 0xC)) + (M2C_FIELD(obj, f32 *, 0x44) * M2C_FIELD(mtx, f32 *, 0x18));
    prod[4] = (M2C_FIELD(obj, f32 *, 0x2C) * M2C_FIELD(mtx, f32 *, 4)) + (M2C_FIELD(obj, f32 *, 0x38) * M2C_FIELD(mtx, f32 *, 0x10)) + (M2C_FIELD(obj, f32 *, 0x44) * M2C_FIELD(mtx, f32 *, 0x1C));
    prod[5] = (M2C_FIELD(obj, f32 *, 0x2C) * M2C_FIELD(mtx, f32 *, 8)) + (M2C_FIELD(obj, f32 *, 0x38) * M2C_FIELD(mtx, f32 *, 0x14)) + (M2C_FIELD(obj, f32 *, 0x44) * M2C_FIELD(mtx, f32 *, 0x20));
    prod[6] = (M2C_FIELD(obj, f32 *, 0x30) * M2C_FIELD(mtx, f32 *, 0)) + (M2C_FIELD(obj, f32 *, 0x3C) * M2C_FIELD(mtx, f32 *, 0xC)) + (M2C_FIELD(obj, f32 *, 0x48) * M2C_FIELD(mtx, f32 *, 0x18));
    prod[7] = (M2C_FIELD(obj, f32 *, 0x30) * M2C_FIELD(mtx, f32 *, 4)) + (M2C_FIELD(obj, f32 *, 0x3C) * M2C_FIELD(mtx, f32 *, 0x10)) + (M2C_FIELD(obj, f32 *, 0x48) * M2C_FIELD(mtx, f32 *, 0x1C));
    prod[8] = (M2C_FIELD(obj, f32 *, 0x30) * M2C_FIELD(mtx, f32 *, 8)) + (M2C_FIELD(obj, f32 *, 0x3C) * M2C_FIELD(mtx, f32 *, 0x14)) + (M2C_FIELD(obj, f32 *, 0x48) * M2C_FIELD(mtx, f32 *, 0x20));
    multiplyMatrix3x3(prod, obj + 0x28);
}
