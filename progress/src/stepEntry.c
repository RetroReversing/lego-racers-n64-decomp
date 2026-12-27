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

/* Dispatches an entry's state handlers from its flags and state: runs the active handler when flag 4 is set and state is 1 or 4, then the update handler unless flag 2 is set. */ void stepEntry(void *entry) {
    s32 state;
    void *activeTable;
    void *updateTable;

    if (M2C_FIELD(entry, u8 *, 0x18) & 4) {
        state = M2C_FIELD(entry, s32 *, 0x14);
        if ((state == 1) || (state == 4)) {
            activeTable = M2C_FIELD(entry, M2C_UNK **, 0x1C);
            M2C_FIELD(activeTable, M2C_UNK (**)(void *), 0xC)(entry + M2C_FIELD(activeTable, s16 *, 8));
            goto block_6;
        }
        goto block_5;
    }
block_5:
    if (M2C_FIELD(entry, s32 *, 0x14) != 1) {
block_6:
        if (!(M2C_FIELD(entry, u8 *, 0x18) & 2)) {
            updateTable = M2C_FIELD(entry, M2C_UNK **, 0x1C);
            M2C_FIELD(updateTable, M2C_UNK (**)(void *), 0x14)(entry + M2C_FIELD(updateTable, s16 *, 0x10));
        }
    }
}
