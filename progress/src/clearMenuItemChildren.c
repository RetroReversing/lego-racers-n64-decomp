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

/* If the item is marked open, clears the mark, notifies its parent and clears the open marker on the item and its siblings. */ void clearMenuItemChildren(void *item) {
    u32 flags;
    void **parent;
    void *parentVtbl;
    void *node;

    node = item;
    flags = M2C_FIELD(node, u32 *, 0x18);
    if ((flags >> 0x1C) & 1) {
        parent = M2C_FIELD(node, void ***, 0x24);
        M2C_FIELD(node, u32 *, 0x18) = (u32) (flags & 0xEFFFFFFF);
        if (parent != NULL) {
            parentVtbl = *parent;
            M2C_FIELD(parentVtbl, M2C_UNK (**)(void *, void *), 0x54)((s8 *)parent + M2C_FIELD(parentVtbl, s16 *, 0x50), node);
        }
        if (node != NULL) {
            do {
                M2C_FIELD(node, s32 *, 0x14) = 0;
                node = M2C_FIELD(node, M2C_UNK **, 0);
            } while (node != NULL);
        }
    }
}
