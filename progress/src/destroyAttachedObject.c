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

void flushThenFreeBlock(s32, s32); /* matched callee */
void destroyLinkedBase(void *, s32); /* matched callee */
M2C_UNK destroyIndexTableObject(void *, M2C_UNK); /* extern */
M2C_UNK detachChildObject();              /* extern */
extern M2C_UNK gAttachedObjectVtable;

/* Destroys an attached object: installs its vtable, detaches it from its parent, frees the two embedded subobjects, then runs the base destructor. */
void destroyAttachedObject(void *obj, s32 flags) {
    M2C_FIELD(obj, M2C_UNK **, 0x18) = &gAttachedObjectVtable;
    detachChildObject();
    destroyIndexTableObject(obj + 0x58, 2);
    flushThenFreeBlock((s32) (obj + 0x28), 2);
    destroyLinkedBase(obj, flags);
}
