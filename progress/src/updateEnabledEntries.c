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

M2C_UNK doNothingEntryUpdate(void *, M2C_UNK);

/* Runs the per-entry update on every enabled entry (0x2A4 bytes each, enable flag 1 at +0x98) of the list. */
void updateEnabledEntries(void *list, M2C_UNK dt) {
    s32 offset;
    u32 index;
    void *entry;

    index = 0;
    offset = 0;
loop_1:
    if (index < (u32) M2C_FIELD(list, u32 *, 4)) {
        entry = offset + M2C_FIELD(list, s32 *, 0);
        if (M2C_FIELD(entry, u8 *, 0x98) & 1) {
            doNothingEntryUpdate(entry, dt);
        }
        offset += 0x2A4;
        index += 1;
        goto loop_1;
    }
}
