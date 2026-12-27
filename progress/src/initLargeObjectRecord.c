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

M2C_UNK func_800E8570();                            /* extern */
extern M2C_UNK D_8003F900;

/* Sets the record's vtable, clears its state bytes, and returns the record. */ s32 initLargeObjectRecord(void *record) {
    func_800E8570();
    M2C_FIELD(record, M2C_UNK **, 0x12C) = &D_8003F900;
    M2C_FIELD(record, s32 *, 0x138) = 0;
    M2C_FIELD(record, s8 *, 0x13C) = 0;
    M2C_FIELD(record, s8 *, 0x13D) = 0;
    M2C_FIELD(record, s8 *, 0x13E) = 0;
    M2C_FIELD(record, s8 *, 0x13F) = 0;
    return (s32) record;
}
