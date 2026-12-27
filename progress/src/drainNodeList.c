/* identical to func_80141B4C in PAPERBOY (matched), with its names changed by decompdecomp */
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

M2C_UNK removeFromNodeList(void *, void *);              /* extern */

/* Drains the node list at obj+0x40: calls each node's hook, unlinks it, and clears the 0xC flag bits. */ void drainNodeList(void *obj) {
    void *node;
    void *vt;

    M2C_FIELD(obj, s32 *, 0x48) = 0;
    M2C_FIELD(obj, s32 *, 0x50) = 0;
    M2C_FIELD(obj, s32 *, 0x34) = 0;
    M2C_FIELD(obj, s32 *, 0x3C) = 0;
    M2C_FIELD(obj, s32 *, 0x94) = 0;
loop_1:
    node = M2C_FIELD(obj, M2C_UNK **, 0x40);
    if (node != NULL) {
        vt = M2C_FIELD(node, M2C_UNK **, 0x1C);
        M2C_FIELD(vt, M2C_UNK (**)(void *, void *, s32, void *), 0x34)(node + M2C_FIELD(vt, s16 *, 0x30), obj, M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0), s32 *, 0xC), node);
        removeFromNodeList(obj, M2C_FIELD(obj, M2C_UNK **, 0x40));
        goto loop_1;
    }
    M2C_FIELD(obj, s32 *, 0x44) = (s32) (M2C_FIELD(obj, s32 *, 0x44) & ~0xC);
}
