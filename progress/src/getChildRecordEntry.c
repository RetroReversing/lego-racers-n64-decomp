/* identical to func_80142854 in PAPERBOY (matched), with its names changed by decompdecomp */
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

/* Returns the address of entry entryIndex (0x18 bytes each) in the record list that child childIndex of owner resolves for key. */ s32 getChildRecordEntry(void *owner, s32 childIndex, M2C_UNK key, s32 entryIndex) {
    void *child;
    void *childVtbl;

    child = *(s32 *)((childIndex * 4) + M2C_FIELD(owner, s32 *, 0x1C));
    childVtbl = M2C_FIELD(child, M2C_UNK **, 0xEC);
    return M2C_FIELD(M2C_FIELD(childVtbl, void *(**)(void *, M2C_UNK), 0xA4)(child + M2C_FIELD(childVtbl, s16 *, 0xA0), key), s32 *, 8) + (entryIndex * 0x18);
}
