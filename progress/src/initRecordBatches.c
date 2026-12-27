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

M2C_UNK pushMemRegion(s32);                         /* extern */
M2C_UNK popMemRegion();                            /* extern */
M2C_UNK buildSortedBatches(void *, M2C_UNK, s32, f32); /* extern */
M2C_UNK allocBatchEntries(void *);  /* extern */
extern s32 D_80132130;

typedef struct {
    s32 m0;
    char pad4[0x4];
    s32 m8;
    s32 mC;
    char pad10[0x8];
    s32 m18;
} Rec_func_800E59F8_code_800CF400_857C0_arg0;

/* Stores the record's fields, then builds its sorted batch list inside a temporary memory region. */ void initRecordBatches(void *rec, s32 arg1, s32 arg2, M2C_UNK keys, s32 values, s32 count, s32 arg6, f32 scale) {
    (((Rec_func_800E59F8_code_800CF400_857C0_arg0 *) rec)->m0) = arg1;
    (((Rec_func_800E59F8_code_800CF400_857C0_arg0 *) rec)->m8) = arg2;
    (((Rec_func_800E59F8_code_800CF400_857C0_arg0 *) rec)->mC) = count;
    (((Rec_func_800E59F8_code_800CF400_857C0_arg0 *) rec)->m18) = arg6;
    pushMemRegion(D_80132130);
    buildSortedBatches(rec, keys, values, scale);
    allocBatchEntries(rec);
    popMemRegion();
}
