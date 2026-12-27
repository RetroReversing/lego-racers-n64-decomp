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

void resetViewAndRangeState(s32); /* matched callee */
void clearEntryFields(void *); /* matched callee */
M2C_UNK func_80116DCC(void *);                      /* extern */

/* Resets a path entry's counters and flags, frees its linked node and clears its entry fields. */ void resetPathEntry(void *entry) {
    void *vtbl;

    vtbl = M2C_FIELD(entry, M2C_UNK **, 0);
    M2C_FIELD(vtbl, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(entry + M2C_FIELD(vtbl, s16 *, 0x18), 0);
    M2C_FIELD(entry, s32 *, 0x200) = 0;
    M2C_FIELD(entry, s32 *, 0x1F4) = 0;
    M2C_FIELD(entry, s32 *, 0x1F8) = 0;
    M2C_FIELD(entry, s32 *, 0x1FC) = 0;
    M2C_FIELD(entry, s32 *, 0x1E8) = 0;
    M2C_FIELD(entry, s32 *, 0x1EC) = 0;
    M2C_FIELD(entry, s32 *, 0x1F0) = 0;
    resetViewAndRangeState((s32) (entry + 0xF4));
    func_80116DCC(entry + 0x10);
    clearEntryFields(entry);
}
