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

void * initPoolEntryBase(void *); /* matched callee */
void * D_80102C80(void *); /* matched callee */
void * initObjectBaseFields(void *); /* matched callee */
M2C_UNK resetSlotState(void *);        /* extern */
extern M2C_UNK D_800CC490;

/* Initializes an object with its vtable, two subobjects at +0x10 and +0x38, and resets its slot state. */
void *initResettingSlotObject(void *object) {
    initObjectBaseFields(object);
    M2C_FIELD(object, M2C_UNK **, 0x0) = &D_800CC490;
    initPoolEntryBase(object + 16);
    D_80102C80(object + 56);
    resetSlotState(object);
    return object;
}
