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

s32 acquireEntry();                  /* extern */
M2C_UNK syncEntryState(s32, M2C_UNK);  /* extern */

/* Acquires a free entry from the pool, copies the source entry's state into it, and marks the pool as changed. Returns the entry. */ s32 acquireSyncedEntry(void *pool, M2C_UNK src) {
    s32 entry;

    entry = acquireEntry();
    M2C_FIELD(pool, s32 *, 0x20) = 1;
    syncEntryState(entry, src);
    return entry;
}
