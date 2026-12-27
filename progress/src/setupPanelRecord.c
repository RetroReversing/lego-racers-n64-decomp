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

s32 findRecordIndex(s32);               /* extern */

typedef struct {
    char pad0[0x28C];
    u16 m28C;
    char pad28E[0xC6];
    void *m354;
} Rec_func_800F6118_code_800D4070_arg0;
typedef struct {
    char pad0[0x4614];
    s32 m4614;
} Rec_func_800F6118_code_800D4070_temp_a0;

/* Stores the panel record's table index and state offset, then sets the 0x1000 flag on the record. */ s32 setupPanelRecord(void *panel) {
    void *record;

    M2C_FIELD((((Rec_func_800F6118_code_800D4070_arg0 *) panel)->m354), s32 *, 0x4624) = findRecordIndex((((Rec_func_800F6118_code_800D4070_arg0 *) panel)->m354) + 0x3DAC);
    M2C_FIELD((((Rec_func_800F6118_code_800D4070_arg0 *) panel)->m354), s32 *, 0x4628) = (s32) ((((Rec_func_800F6118_code_800D4070_arg0 *) panel)->m28C) - 0x15);
    record = (((Rec_func_800F6118_code_800D4070_arg0 *) panel)->m354);
    (((Rec_func_800F6118_code_800D4070_temp_a0 *) record)->m4614) = (s32) ((((Rec_func_800F6118_code_800D4070_temp_a0 *) record)->m4614) | 0x1000);
    return 1;
}
