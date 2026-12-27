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

/* Attaches the child stored in the given slot to the node, then runs the child's vtable hook with the node's sub-block. */ void attachSlotChildNode(void *node, s32 unusedArg, s32 slots, s32 index) {
    s32 indexOffset;
    void *child;
    void *slotPtr;
    void *childVtbl;

    indexOffset = index * 4;
    slotPtr = slots + indexOffset;
    child = M2C_FIELD(slotPtr, s32 **, 0x78);
    M2C_FIELD(node, s32 **, 0x1C) = child;
    childVtbl = M2C_FIELD(child, s32 **, 0x3C);
    M2C_FIELD(childVtbl, s32 (**)(void *, void *, void *, s32), 0x5C)(child + M2C_FIELD(childVtbl, s16 *, 0x58), node + 0x20, slotPtr, indexOffset);
}
