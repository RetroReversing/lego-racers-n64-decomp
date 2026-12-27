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

void updateNodeTransform(void *, void *); /* matched callee */
/* Copies the node's local transform (0x10..0x48) into its world transform (0x50..0x88), then updates each child's transform. */ void initNodeTransform(void *node) {
    void *next;
    void *child;

    child = M2C_FIELD(node, M2C_UNK **, 8);
    M2C_FIELD(node, f32 *, 0x50) = (f32) M2C_FIELD(node, f32 *, 0x10);
    M2C_FIELD(node, f32 *, 0x54) = (f32) M2C_FIELD(node, f32 *, 0x14);
    M2C_FIELD(node, f32 *, 0x58) = (f32) M2C_FIELD(node, f32 *, 0x18);
    M2C_FIELD(node, f32 *, 0x60) = (f32) M2C_FIELD(node, f32 *, 0x20);
    M2C_FIELD(node, f32 *, 0x64) = (f32) M2C_FIELD(node, f32 *, 0x24);
    M2C_FIELD(node, f32 *, 0x68) = (f32) M2C_FIELD(node, f32 *, 0x28);
    M2C_FIELD(node, f32 *, 0x70) = (f32) M2C_FIELD(node, f32 *, 0x30);
    M2C_FIELD(node, f32 *, 0x74) = (f32) M2C_FIELD(node, f32 *, 0x34);
    M2C_FIELD(node, f32 *, 0x78) = (f32) M2C_FIELD(node, f32 *, 0x38);
    M2C_FIELD(node, f32 *, 0x80) = (f32) M2C_FIELD(node, f32 *, 0x40);
    M2C_FIELD(node, f32 *, 0x84) = (f32) M2C_FIELD(node, f32 *, 0x44);
    M2C_FIELD(node, f32 *, 0x88) = (f32) M2C_FIELD(node, f32 *, 0x48);
    if (child != NULL) {
        next = child;
        do {
            updateNodeTransform(next, node);
            child = M2C_FIELD(child, M2C_UNK **, 4);
            next = child;
        } while (child != NULL);
    }
}
