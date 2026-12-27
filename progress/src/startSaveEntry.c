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

M2C_UNK pumpSaveEntry(void *);        /* extern */
s32 initBufferedObject(s32, s32, s32, M2C_UNK, s32, s32); /* extern */
extern s32 D_80126C80[];

/* Opens the entry's 0x3E00-byte stream buffer and, if that succeeds, pumps the entry's save records. */ void startSaveEntry(void *entry) {
    if (initBufferedObject(entry + 0x4AC, M2C_FIELD(entry, s32 *, 0x4A8), D_80126C80[0], 1, 0x3E00, 0x3E00) == 0) {
        pumpSaveEntry(entry);
    }
}
