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

void *initObjectHeader(void *);                     /* extern */
extern void *tableObjectVtable;

/* Initializes the object header, then installs this object's vtable at 0x2C and clears the field at 0x30. */
void *initTableObjectHeader(void *obj) {
    initObjectHeader(obj);
    M2C_FIELD(obj, void ***, 0x2C) = &tableObjectVtable;
    M2C_FIELD(obj, s32 *, 0x30) = 0;
    return obj;
}
