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
s32 initBaseSubobject();
s32 initObjectBaseHeader();
extern char D_8003D9A8[];
extern char D_8009C070[];

/* Initializes the global object as a derived type: base header first, then the derived vtable, then its embedded subobject at +0x40. */
void initDerivedObjectWithSubobject(void) {
    initObjectBaseHeader(D_8009C070);
    M2C_FIELD(D_8009C070, s32 **, 0x2C) = D_8003D9A8;
    initBaseSubobject(D_8009C070 + 0x40);
}
