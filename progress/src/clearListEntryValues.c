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

/* Zeroes the 0x20 field of every entry in the owner's pointer array (count at 0x34, entries from 0x40). */ void clearListEntryValues(void *owner) {
    s32 more;
    s32 i;
    void *entry;
    void *slot;

    i = 0;
    slot = owner;
loop_1:
    more = i < M2C_FIELD(owner, s32 *, 0x34);
    i += 1;
    if (more != 0) {
        entry = M2C_FIELD(slot, M2C_UNK **, 0x40);
        slot += 4;
        M2C_FIELD(entry, s32 *, 0x20) = 0;
        goto loop_1;
    }
}
