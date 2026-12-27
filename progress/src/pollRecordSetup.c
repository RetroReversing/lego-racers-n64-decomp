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

s32 setupRecordSlots();                  /* extern */
M2C_UNK refreshRecordList(void *);        /* extern */

/* Polls record setup for an object: once its load flag is set, copies the record id and runs setup, then the stage hook. */
void pollRecordSetup(void *obj) {
    void *owner;
    void *vt;
    void *vt2;

    owner = M2C_FIELD(obj, M2C_UNK **, 0x354);
    if (M2C_FIELD(owner, s32 *, 0x4614) & 0x8000) {
        M2C_FIELD(obj, s32 *, 0x1E24) = (s32) M2C_FIELD(owner, s32 *, 0x462C);
        if (setupRecordSlots() != 0) {
            vt2 = M2C_FIELD(obj, M2C_UNK **, 0);
            M2C_FIELD(obj, s32 *, 0x1E1C) = 3;
            M2C_FIELD(obj, s32 *, 0x1E20) = 0;
            M2C_FIELD(vt2, M2C_UNK (**)(void *), 0xA4)(obj + M2C_FIELD(vt2, s16 *, 0xA0));
            refreshRecordList(obj);
            return;
        }
    }
    vt = M2C_FIELD(obj, M2C_UNK **, 0);
    M2C_FIELD(vt, M2C_UNK (**)(void *), 0x114)(obj + M2C_FIELD(vt, s16 *, 0x110));
}
