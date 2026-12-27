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

M2C_UNK loadChildSegment(void *, void *); /* extern */

/* Copies two values from info into obj, creates obj's handle through its owner's vtable, then loads the child segment. */ void setupSegmentFromInfo(void *obj, void *info) {
    void *ownerVt;
    void *owner;

    M2C_FIELD(obj, s32 *, 4) = (s32) M2C_FIELD(info, s32 *, 0xC);
    M2C_FIELD(obj, s32 *, 8) = (s32) M2C_FIELD(info, s32 *, 0x10);
    owner = M2C_FIELD(info, M2C_UNK **, 4);
    ownerVt = M2C_FIELD(owner, M2C_UNK **, 0x12C);
    M2C_FIELD(obj, s32 *, 0) = M2C_FIELD(ownerVt, s32 (**)(void *), 0x2C)(owner + M2C_FIELD(ownerVt, s16 *, 0x28));
    loadChildSegment(obj, info);
}
