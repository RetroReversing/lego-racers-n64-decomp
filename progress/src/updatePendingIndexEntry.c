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

void freeEntryIfFlagged(s32, void *); /* matched callee */
M2C_UNK pushIndex(s32, M2C_UNK);  /* extern */
M2C_UNK popIndex(s32, M2C_UNK);  /* extern */

/* Releases a finished pending entry, then pops or pushes index 0x13 on the state's index list depending on its mode (2 pops). */ void updatePendingIndexEntry(void *state) {
    void *pending;

    pending = M2C_FIELD(state, M2C_UNK **, 0x2214);
    if ((pending != NULL) && (M2C_FIELD(pending, u8 *, 0x14) & 1)) {
        freeEntryIfFlagged(M2C_FIELD(state, s32 *, 0x354) + 0x3DD4, pending);
        M2C_FIELD(state, M2C_UNK **, 0x2214) = NULL;
    }
    if (M2C_FIELD(state, u16 *, 0x360) == 2) {
        popIndex(M2C_FIELD(state, s32 *, 0x354) + 4, 0x13);
        return;
    }
    pushIndex(M2C_FIELD(state, s32 *, 0x354) + 4, 0x13);
}
