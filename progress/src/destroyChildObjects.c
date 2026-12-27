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

M2C_UNK releaseChildNode(void *);                      /* extern */

/* Calls the destroy function of every child in obj's child list (linked by +0x44), then releases obj's own child node. */
void destroyChildObjects(void *obj) {
    M2C_UNK (*destroyFn)(void *);
    void *childVt;
    void *childPart;
    void *child;

    child = M2C_FIELD(obj, M2C_UNK **, 0x18);
loop_1:
    if (child != NULL) {
        childVt = M2C_FIELD(child, M2C_UNK **, 0x12C);
        destroyFn = M2C_FIELD(childVt, M2C_UNK (**)(void *), 0x3C);
        childPart = child + M2C_FIELD(childVt, s16 *, 0x38);
        child = M2C_FIELD(child, M2C_UNK **, 0x44);
        destroyFn(childPart);
        goto loop_1;
    }
    releaseChildNode(obj);
}
