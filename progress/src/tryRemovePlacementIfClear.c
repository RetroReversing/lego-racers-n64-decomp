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

s32 getPieceIfClear();                  /* extern */
M2C_UNK tryRemovePlacement(s32, M2C_UNK);  /* extern */

/* If the piece for placement index has clear cells on the board, removes that placement from the board's list and returns the piece; otherwise returns 0. */ s32 tryRemovePlacementIfClear(void *board, M2C_UNK index) {
    s32 piece;

    piece = getPieceIfClear();
    if (piece != 0) {
        tryRemovePlacement(M2C_FIELD(board, s32 *, 0xC), index);
    }
    return piece;
}
