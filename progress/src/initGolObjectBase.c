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

void * memset(void *, int, unsigned); /* matched callee */
extern M2C_UNK D_8003D718;

/* Zeroes the base fields of a GOL object and points its vtable (at 0x12C) at D_8003D718. */
void * initGolObjectBase(void *obj) {
    M2C_FIELD(obj, M2C_UNK **, 0x12C) = &D_8003D718;
    M2C_FIELD(obj, s32 *, 0xC) = 0;
    M2C_FIELD(obj, s32 *, 0x10) = 0;
    M2C_FIELD(obj, s32 *, 0x14) = 0;
    M2C_FIELD(obj, s32 *, 0x18) = 0;
    M2C_FIELD(obj, s32 *, 0x1C) = 0;
    M2C_FIELD(obj, s32 *, 0x20) = 0;
    M2C_FIELD(obj, s32 *, 0x24) = 0;
    M2C_FIELD(obj, s32 *, 0x2C) = 0;
    M2C_FIELD(obj, s32 *, 0x30) = 0;
    M2C_FIELD(obj, s32 *, 0x34) = 0;
    M2C_FIELD(obj, s32 *, 0x38) = 0;
    M2C_FIELD(obj, s32 *, 0x3C) = 0;
    M2C_FIELD(obj, s32 *, 0x40) = 0;
    M2C_FIELD(obj, s32 *, 0x44) = 0;
    M2C_FIELD(obj, s32 *, 8) = 0;
    M2C_FIELD(obj, s32 *, 0) = 0;
    M2C_FIELD(obj, s16 *, 6) = 0;
    memset(obj + 0x48, 0, 0xCCU);
    M2C_FIELD(obj, s32 *, 0x118) = 0;
    M2C_FIELD(obj, s32 *, 0x11C) = 0;
    memset(obj + 0x120, 0, 0xCU);
    M2C_FIELD(obj, s32 *, 0x120) = 0;
    return obj;
}
