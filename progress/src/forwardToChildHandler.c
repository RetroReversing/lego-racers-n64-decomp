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

/* Forwards this node's 0x1C block to the child object through its vtable handler at 0x14C, offset by the child's adjust field at 0x148. */ void forwardToChildHandler(void *node) {
    void *child;
    void *childVtbl;

    child = M2C_FIELD(node, M2C_UNK **, 0x14);
    childVtbl = M2C_FIELD(child, M2C_UNK **, 0x12C);
    M2C_FIELD(childVtbl, M2C_UNK (**)(void *, void *), 0x14C)(child + M2C_FIELD(childVtbl, s16 *, 0x148), node + 0x1C);
}
