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

/* While the record is not finished (word at 0x30 is 0), stores value in its first word if that is empty, then calls the cleanup slot of the child object. */ void latchRecordValue(void *record, s32 value) {
    void *child;

    if (M2C_FIELD(record, s32 *, 0x30) == 0) {
        if (M2C_FIELD(record, s32 *, 0) == 0) {
            M2C_FIELD(record, s32 *, 0) = value;
        }
        child = M2C_FIELD(record, M2C_UNK **, 0x10);
        M2C_FIELD(child, M2C_UNK (**)(void *), 0x14)(record + M2C_FIELD(child, s16 *, 0x10));
    }
}
