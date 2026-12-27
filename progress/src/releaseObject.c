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
void clearObjectLink90(void *);
M2C_UNK resetObjectFields(void *);

/* Releases an object from its owner: calls the owner's two release methods with the stored ids, then resets the object. */
void releaseObject(void *obj) {
    void **owner;
    void *vtable;
    s32 id;
    s32 otherId;

    clearObjectLink90(obj + 0x18);
    owner = M2C_FIELD(obj, void ***, 0);
    if (owner != NULL) {
        id = M2C_FIELD(obj, s32 *, 0x10);
        if (id != 0) {
            vtable = *owner;
            M2C_FIELD(vtable, M2C_UNK (**)(void *, s32), 0xA4)((s8 *)owner + M2C_FIELD(vtable, s16 *, 0xA0), id);
        }
        otherId = M2C_FIELD(obj, s32 *, 4);
        if (otherId != 0) {
            owner = M2C_FIELD(obj, void ***, 0);
            vtable = *owner;
            M2C_FIELD(vtable, M2C_UNK (**)(void *, s32), 0x9C)((s8 *)owner + M2C_FIELD(vtable, s16 *, 0x98), otherId);
        }
    }
    resetObjectFields(obj);
}
