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

s32 initSmallChildObject(void *); /* matched callee */
M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK popMemRegion();                            /* extern */
M2C_UNK pushMemRegion(s32);                         /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
extern M2C_UNK D_8003D208;
extern s32 D_80083D40;

/* Replaces owner's child object (stored at +0x14): the parent first detaches the old child (message 0x12), then a new child is allocated in the memory region D_80083D40 and attached to parent (message 0x14). */
void recreateChildObject(void *owner, void *parent) {
    s32 newChild;
    void *parentVt;
    void *childVt;

    if (M2C_FIELD(owner, s32 *, 0x14) != 0) {
        parentVt = M2C_FIELD(parent, M2C_UNK **, 0x28);
        M2C_FIELD(parentVt, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(parent + M2C_FIELD(parentVt, s16 *, 0x98), 0x12);
    }
    pushMemRegion(D_80083D40);
    M2C_FIELD(owner, s32 *, 0x14) = initSmallChildObject(allocInMemRegion(0xC));
    popMemRegion();
    if (M2C_FIELD(owner, s32 *, 0x14) == 0) {
        fatalError(&D_8003D208, 0, 0, 0);
    }
    newChild = M2C_FIELD(owner, s32 *, 0x14);
    childVt = M2C_FIELD(newChild, M2C_UNK **, 4);
    M2C_FIELD(childVt, M2C_UNK (**)(s32, void *), 0x14)(newChild + M2C_FIELD(childVt, s16 *, 0x10), parent);
}
