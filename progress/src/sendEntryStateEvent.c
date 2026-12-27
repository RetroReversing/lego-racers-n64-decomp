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

/* Sends an event to an entry's sink: flag bit 4 with type 1 or 4 goes through the sink's first callback (slot 7), and the second callback (slot 9) runs unless flag bit 2 is set. */
void sendEntryStateEvent(void *entry, M2C_UNK event) {
    s32 temp_v1;
    void *temp_v0;
    void *temp_v0_2;

    if (M2C_FIELD(entry, u8 *, 0x18) & 4) {
        temp_v1 = M2C_FIELD(entry, s32 *, 0x14);
        if ((temp_v1 == 1) || (temp_v1 == 4)) {
            temp_v0 = M2C_FIELD(entry, M2C_UNK **, 0x1C);
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(entry + M2C_FIELD(temp_v0, s16 *, 0x18), event);
            goto block_6;
        }
        goto block_5;
    }
block_5:
    if (M2C_FIELD(entry, s32 *, 0x14) != 1) {
block_6:
        if (!(M2C_FIELD(entry, u8 *, 0x18) & 2)) {
            temp_v0_2 = M2C_FIELD(entry, M2C_UNK **, 0x1C);
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0x24)(entry + M2C_FIELD(temp_v0_2, s16 *, 0x20), event);
        }
    }
}
