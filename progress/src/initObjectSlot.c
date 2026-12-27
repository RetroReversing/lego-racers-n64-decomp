/* identical to func_8002AC60 in PAPERBOY (matched), with its names changed by decompdecomp */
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

void * memset(void *, int, unsigned); /* matched callee */
M2C_UNK D_80049450();                            /* extern */
M2C_UNK initTransform(s32);                         /* extern */
extern M2C_UNK gDefaultObjectSlot;

/* Initializes one 0x290-byte object slot: base state, identity transform at +0x120, cleared flags and buffers. */ void *initObjectSlot(void *slot) {
    s32 transform;

    D_80049450();
    transform = slot + 0x120;
    M2C_FIELD(slot, M2C_UNK **, 0x11C) = &gDefaultObjectSlot;
    initTransform(transform);
    M2C_FIELD(slot, s32 *, 0x270) = 0;
    M2C_FIELD(slot, s32 *, 0) = transform;
    M2C_FIELD(slot, s16 *, 0x27E) = 0;
    M2C_FIELD(slot, s16 *, 0x286) = 0;
    memset(slot + 0x1F0, 0, 0x40U);
    memset(slot + 0x230, 0, 0x40U);
    memset(slot + 0x1B0, 0, 0x40U);
    return slot;
}
