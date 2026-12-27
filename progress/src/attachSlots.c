/* identical to func_80121058 in PAPERBOY (matched), with its names changed by decompdecomp */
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

void linkChildNode(void *, void *); /* matched callee */
/* Detaches the owner from any previous parent, links it into the parent's child list, and points each of its first slotCount slots back at the parent. */ void attachSlots(void *owner, void *parent, u32 slotCount) {
    u32 index;
    u32 i;
    void *vtbl;
    void *vtblNext;
    void *slotVtbl;

    if (M2C_FIELD(owner, u32 *, 0x14) != 0) {
        vtbl = M2C_FIELD(owner, M2C_UNK **, 8);
        M2C_FIELD(vtbl, M2C_UNK (**)(void *), 0x1C)(owner + M2C_FIELD(vtbl, s16 *, 0x18));
    }
    M2C_FIELD(owner, M2C_UNK **, 0xC) = parent;
    linkChildNode(parent, owner);
    vtblNext = M2C_FIELD(owner, M2C_UNK **, 8);
    i = 0;
    M2C_FIELD(owner, u32 *, 0x14) = slotCount;
    M2C_FIELD(vtblNext, M2C_UNK (**)(void *), 0x24)(owner + M2C_FIELD(vtblNext, s16 *, 0x20));
loop_3:
    index = i;
    if (i < slotCount) {
        slotVtbl = M2C_FIELD(owner, M2C_UNK **, 8);
        i += 1;
        M2C_FIELD(M2C_FIELD(slotVtbl, void *(**)(void *, u32), 0x4C)(owner + M2C_FIELD(slotVtbl, s16 *, 0x48), index), M2C_UNK **, 0x20) = parent;
        goto loop_3;
    }
}
