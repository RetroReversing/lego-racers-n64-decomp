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

M2C_UNK drawObjectBounds(void *);        /* extern */

/* Asks the object at node+0x50 (through its vtable slot 32) whether the box at node's position is visible; if so, draws node's bounds. */
void drawObjectIfVisible(void *node) {
    s32 boundsMin[4];
    s32 boundsMax[4];
    s32 posX;
    s32 posY;
    void **owner;
    void *ownerVtable;

    boundsMin[0] = 0;
    boundsMin[1] = 0;
    boundsMax[0] = 0;
    boundsMax[1] = 0;
    posX = M2C_FIELD(M2C_FIELD(node, M2C_UNK **, 0), s32 *, 0);
    boundsMin[2] = posX;
    boundsMax[2] = posX;
    posY = M2C_FIELD(M2C_FIELD(node, M2C_UNK **, 0), s32 *, 4);
    boundsMin[3] = posY;
    boundsMax[3] = posY;
    owner = M2C_FIELD(node, void ***, 0x50);
    ownerVtable = *owner;
    if (M2C_FIELD(ownerVtable, s32 (**)(void *, s32 *, s32 *), 0x104)((s8 *)owner + M2C_FIELD(ownerVtable, s16 *, 0x100), boundsMin, boundsMax) != 0) {
        drawObjectBounds((char *)node + 0xC);
    }
}
