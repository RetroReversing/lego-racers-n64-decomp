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

s32 initSubObject(void *); /* matched callee */
M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
M2C_UNK pushMemRegion(s32);                         /* extern */
M2C_UNK popMemRegion();                            /* extern */
extern M2C_UNK D_8003EFE0;
extern s32 D_80083D40;

/* Drops the object's current sub-object (via owner vtable slot 0x9C, id 0x12), allocates and initialises a new one from the memory region, then runs its init slot with owner. */ void resetSubObject(void *obj, void *owner) {
    s32 newSub;
    s32 sub;
    void *ownerVtbl;
    void *subVtbl;

    if (M2C_FIELD(obj, s32 *, 0x40) != 0) {
        ownerVtbl = M2C_FIELD(owner, M2C_UNK **, 0x28);
        M2C_FIELD(ownerVtbl, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(owner + M2C_FIELD(ownerVtbl, s16 *, 0x98), 0x12);
    }
    pushMemRegion(D_80083D40);
    newSub = initSubObject(allocInMemRegion(0x18));
    M2C_FIELD(obj, s32 *, 0x40) = newSub;
    M2C_FIELD(obj, s32 *, 0xC) = newSub;
    popMemRegion();
    if (M2C_FIELD(obj, s32 *, 0x40) == 0) {
        fatalError(&D_8003EFE0, 0, 0, 0);
    }
    sub = M2C_FIELD(obj, s32 *, 0x40);
    subVtbl = M2C_FIELD(sub, M2C_UNK **, 8);
    M2C_FIELD(subVtbl, M2C_UNK (**)(s32, void *), 0x14)(sub + M2C_FIELD(subVtbl, s16 *, 0x10), owner);
}
