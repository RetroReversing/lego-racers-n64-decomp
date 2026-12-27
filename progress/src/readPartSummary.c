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

/* Fills a part summary from a part object: records the part, reads its name pointer and copies three header fields. */ void readPartSummary(s32 unused, void *part, void *summary) {
    u16 *namePtr;
    void *vt1;
    void *vt2;

    M2C_FIELD(summary, s32 **, 0x10) = part;
    vt1 = M2C_FIELD(part, s32 **, 0x3C);
    M2C_FIELD(vt1, s32 (**)(void *, u16 **), 0x5C)(part + M2C_FIELD(vt1, s16 *, 0x58), &namePtr);
    M2C_FIELD(summary, s32 *, 0) = (s32) *namePtr;
    vt2 = M2C_FIELD(part, s32 **, 0x3C);
    M2C_FIELD(vt2, s32 (**)(void *, s32, s32), 0x64)(part + M2C_FIELD(vt2, s16 *, 0x60), 0, 0);
    M2C_FIELD(summary, s32 *, 4) = (s32) *M2C_FIELD(part, s32 **, 0x14);
    M2C_FIELD(summary, s32 *, 8) = (s32) M2C_FIELD(part, s32 *, 0x1C);
    M2C_FIELD(summary, s32 *, 0xC) = (s32) M2C_FIELD(part, s32 *, 4);
}
