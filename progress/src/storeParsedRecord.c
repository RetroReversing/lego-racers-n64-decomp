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

M2C_UNK finishItem();        /* extern */

/* Copies a parsed record's fields into the output record and sets its flag bits (0x1000 has flag, 0x2000 has name reference, 0x4000 has value). */
void storeParsedRecord(void *record, void *parsed) {
    finishItem();
    M2C_FIELD(record, s32 *, 0x44) = (s32) M2C_FIELD(parsed, s32 *, 0x1C);
    M2C_FIELD(record, s32 *, 0x48) = (s32) M2C_FIELD(parsed, s32 *, 0x20);
    M2C_FIELD(record, s32 *, 0x4C) = (s32) M2C_FIELD(parsed, s32 *, 0x24);
    M2C_FIELD(record, s32 *, 0x50) = (s32) M2C_FIELD(parsed, s32 *, 0x38);
    M2C_FIELD(record, s32 *, 0x54) = (s32) M2C_FIELD(parsed, s32 *, 0x28);
    if (M2C_FIELD(parsed, s32 *, 0x2C) != 0) {
        M2C_FIELD(record, s32 *, 0x38) = (s32) (M2C_FIELD(record, s32 *, 0x38) | 0x1000);
    }
    if (M2C_FIELD(parsed, s32 *, 0x30) != 0) {
        M2C_FIELD(record, s32 *, 0x38) = (s32) (M2C_FIELD(record, s32 *, 0x38) | 0x2000);
    }
    if (M2C_FIELD(parsed, s32 *, 0x34) != 0) {
        M2C_FIELD(record, s32 *, 0x38) = (s32) (M2C_FIELD(record, s32 *, 0x38) | 0x4000);
    }
}
