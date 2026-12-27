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

M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setBindingValue(s32, s32, u16, M2C_UNK);      /* extern */
extern M2C_UNK D_8003DE64;

/* Binds a flagged record's value into the owner's table for an object that has the matching flag. */ void bindRecordValue(void *owner, void *object, void *record) {
    u16 index;
    void *table;

    if (M2C_FIELD(record, u16 *, 0x32) != 0) {
        if (!(M2C_FIELD(object, u16 *, 0x48) & 4)) {
            fatalError(&D_8003DE64, 0, 0, 0);
        }
        index = M2C_FIELD(record, u16 *, 0x2E);
        if (index < (u32) M2C_FIELD(owner, u32 *, 0x70)) {
            table = M2C_FIELD(owner, M2C_UNK **, 0xEC);
            setBindingValue(M2C_FIELD(M2C_FIELD(table, void *(**)(void *, u16), 0xA4)(owner + M2C_FIELD(table, s16 *, 0xA0), index), s32 *, 8) + (M2C_FIELD(record, u16 *, 0x30) * 0x18), M2C_FIELD(object, s32 *, 0x2C), M2C_FIELD(record, u16 *, 0x36), 1);
        }
    }
}
