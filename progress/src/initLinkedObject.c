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

void resetLinkedObject(void *); /* matched callee */
/* Initializes a linked object from its load parameters, first resetting it if it was already set up. */ void initLinkedObject(void *obj, void *params) {
    s32 value;
    u32 i;
    void *src;
    void *dst;

    if (M2C_FIELD(obj, s32 *, 0x14) != 0) {
        resetLinkedObject(obj);
    }
    i = 0;
    src = params;
    dst = obj;
    M2C_FIELD(obj, s32 *, 0x10) = (s32) M2C_FIELD(params, s32 *, 0);
    do {
        value = M2C_FIELD(src, s32 *, 4);
        src += 4;
        i += 1;
        M2C_FIELD(dst, s32 *, 4) = value;
        dst += 4;
    } while (i < 3U);
    M2C_FIELD(obj, s32 *, 0) = (s32) M2C_FIELD(params, s32 *, 0x10);
    M2C_FIELD(obj, s32 *, 0x20) = (s32) M2C_FIELD(params, s32 *, 0x14);
    M2C_FIELD(obj, s32 *, 0x24) = (s32) M2C_FIELD(params, s32 *, 0x18);
    M2C_FIELD(obj, s32 *, 0x28) = (s32) M2C_FIELD(params, s32 *, 0x1C);
    if (M2C_FIELD(params, s32 *, 0x20) != 0) {
        M2C_FIELD(obj, u8 *, 0x18) = (u8) (M2C_FIELD(obj, u8 *, 0x18) | 4);
    }
    M2C_FIELD(obj, s32 *, 0x14) = 1;
}
