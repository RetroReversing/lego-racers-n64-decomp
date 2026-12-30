/* identical to func_80120954 in PAPERBOY (matched), with its names changed by decompdecomp */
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

s32 constructSubObject(void *); /* matched callee */
M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK popMemRegion();                            /* extern */
M2C_UNK pushMemRegion(s32);                         /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
extern M2C_UNK gTreeAllocErrorMsg;
extern s32 treeMemRegion;

/* Loads a sub-object into the owner: releases any previous one, allocates and constructs a new one in the tree memory region, then loads the record into it. */ void loadSubObject(void *owner, void *record) {
    s32 subObject;
    void *recordVt;
    void *subObjectVt;

    if (M2C_FIELD(owner, s32 *, 8) != 0) {
        recordVt = M2C_FIELD(record, M2C_UNK **, 0x28);
        M2C_FIELD(recordVt, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(record + M2C_FIELD(recordVt, s16 *, 0x98), 0x12);
    }
    pushMemRegion(treeMemRegion);
    M2C_FIELD(owner, s32 *, 8) = constructSubObject(allocInMemRegion(0xC));
    popMemRegion();
    if (M2C_FIELD(owner, s32 *, 8) == 0) {
        fatalError(&gTreeAllocErrorMsg, 0, 0, 0);
    }
    subObject = M2C_FIELD(owner, s32 *, 8);
    subObjectVt = M2C_FIELD(subObject, M2C_UNK **, 8);
    M2C_FIELD(subObjectVt, M2C_UNK (**)(s32, void *), 0x14)(subObject + M2C_FIELD(subObjectVt, s16 *, 0x10), record);
}
