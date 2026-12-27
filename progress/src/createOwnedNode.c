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

s32 initRegionObject(void *); /* matched callee */
M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
M2C_UNK pushMemRegion(s32);                         /* extern */
M2C_UNK popMemRegion();                            /* extern */
extern M2C_UNK D_8003EFE0;
extern s32 D_80083D40;

/* Replaces the owner's child node: unregisters the old one from the parent, allocates a new 0x18-byte node, and registers it with the parent. */ void createOwnedNode(void *owner, void *parent) {
    s32 newNode;
    s32 node;
    void *oldNode;
    void *nodeVtbl;

    if (M2C_FIELD(owner, s32 *, 0x40) != 0) {
        oldNode = M2C_FIELD(parent, M2C_UNK **, 0x28);
        M2C_FIELD(oldNode, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(parent + M2C_FIELD(oldNode, s16 *, 0x98), 0x12);
    }
    pushMemRegion(D_80083D40);
    newNode = initRegionObject(allocInMemRegion(0x18));
    M2C_FIELD(owner, s32 *, 0x40) = newNode;
    M2C_FIELD(owner, s32 *, 0xC) = newNode;
    popMemRegion();
    if (M2C_FIELD(owner, s32 *, 0x40) == 0) {
        fatalError(&D_8003EFE0, 0, 0, 0);
    }
    node = M2C_FIELD(owner, s32 *, 0x40);
    nodeVtbl = M2C_FIELD(node, M2C_UNK **, 8);
    M2C_FIELD(nodeVtbl, M2C_UNK (**)(s32, void *), 0x14)(node + M2C_FIELD(nodeVtbl, s16 *, 0x10), parent);
}
