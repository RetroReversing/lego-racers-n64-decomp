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

void destroyBaseHeader(void *, s32); /* matched callee */
void destroyResourceObject(void *, s32); /* matched callee */
M2C_UNK destroyChildObjects();                            /* extern */
M2C_UNK destroyObjectWithSlots(void *, M2C_UNK);             /* extern */
extern M2C_UNK gDerivedObjectVtable;

/* Destroys a derived object: installs its vtable, frees the two embedded subobjects, then runs the base destructor with flags. */
void destroyCompositeSubobjects(void *obj, s32 flags) {
    M2C_FIELD(obj, M2C_UNK **, 0x14) = &gDerivedObjectVtable;
    destroyChildObjects();
    destroyObjectWithSlots(obj + 0x2E8, 2);
    destroyResourceObject(obj + 0x2A8, 2);
    destroyBaseHeader(obj, flags);
}
