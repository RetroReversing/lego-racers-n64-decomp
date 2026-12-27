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

void * initActorWithVtableAt54(void *); /* matched callee */
M2C_UNK initItemB(void *);                      /* extern */
M2C_UNK resetActorExtraState(void *);        /* extern */
extern M2C_UNK buildRingArc;

/* Initializes a node: runs the base init, installs the node vtable, sets up its string buffer, then runs the follow-up init. */
void *initNodeWithVtable(void *node) {
    initActorWithVtableAt54(node);
    M2C_FIELD(node, M2C_UNK **, 0x54) = (void *) (&buildRingArc + 0x346);
    initItemB(node + 0x64);
    resetActorExtraState(node);
    return node;
}
