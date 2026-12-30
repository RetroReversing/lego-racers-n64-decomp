/* draft from the matched look-alike destroyLinkedObject (100% similar), tried by autopilot */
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

void destroyNodePart(void *, s32); /* matched callee */
void destroyNodeObject(void *, s32); /* matched callee */
M2C_UNK detachNodeIfNegativeState();              /* extern */
extern M2C_UNK gNodeBaseVtable;

/* Points the node at the base vtable, detaches it if its state is negative, destroys its part 2, then destroys the node object. */ void destroyNodeWithPart(void *node, s32 flags) {
    M2C_FIELD(node, M2C_UNK **, 84) = &gNodeBaseVtable;
    detachNodeIfNegativeState();
    destroyNodePart(node + 448, 2);
    destroyNodeObject(node, flags);
}
