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

void updateLastBoardSlot(void *); /* matched callee */
M2C_UNK placeBoardPiece(void *, void *, s32, M2C_UNK); /* extern */
M2C_UNK setBoardPieceAndPlace(void *, s32, s32, s32, s32); /* extern */
M2C_UNK updateGroundContact(void *, M2C_UNK); /* extern */
M2C_UNK updateObjectDrawList(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK getEntryInfo(void *, s32, M2C_UNK **, s32 *, s32 *, M2C_UNK *, s32 *, s32 *, s32 *); /* extern */
M2C_UNK updateBoardCellFlags(void *, void *, void *); /* extern */
M2C_UNK markLinkedDirtyAndClearFlag(s32);           /* extern */
M2C_UNK playMenuSound(s32, M2C_UNK);  /* extern */

/* Tries to place a piece on the board. On success it updates the ground contact and cell flags,
   reports the piece id and plays the place sound, and returns 1. Otherwise it plays the failure
   sound, clears the three out values and returns 0. */
s32 tryPlaceBoardPiece(void *game, s32 *outMoveIndex, s32 *outPieceId, s32 *outCellIndex) {
    s32 ret;
    void *sp28;
    s32 sp2C;
    s32 sp30;
    M2C_UNK sp34;
    s32 sp38;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v1;

    temp_s1 = M2C_FIELD(game, s32 *, 0x24) + 0x2CF8;
    if (M2C_FIELD(temp_s1, s32 *, 0xD4) != 1) {
        temp_v1 = M2C_FIELD(game, M2C_UNK **, 0xC);
        temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0x12C);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0x1EC)(temp_v1 + M2C_FIELD(temp_v0, s16 *, 0x1E8));
        getEntryInfo(temp_s1, M2C_FIELD(temp_s1, s32 *, 0xD4) - 1, &sp28, &sp2C, &sp30, &sp34, &sp38, outCellIndex, outMoveIndex);
        updateLastBoardSlot(temp_s1);
        updateGroundContact(temp_s1, 1);
        updateObjectDrawList(temp_s1, 1, 0x7F);
        temp_s0 = game + 0x28;
        placeBoardPiece(temp_s0, sp28, *outCellIndex, 0);
        setBoardPieceAndPlace(temp_s0, sp2C, sp30, sp38, 0);
        updateBoardCellFlags(temp_s1, temp_s0, game + 0x1A4);
        *outPieceId = (s32) M2C_FIELD(sp28, u16 *, 0x10);
        markLinkedDirtyAndClearFlag(M2C_FIELD(game, s32 *, 0x24) + 0x2A5C);
        playMenuSound(M2C_FIELD(game, s32 *, 0x20), 0xD);
        ret = 1;
    } else {
        playMenuSound(M2C_FIELD(game, s32 *, 0x20), 0x12);
        *outCellIndex = 0;
        *outPieceId = 0;
        *outMoveIndex = 0;
        ret = 0;
    }
    return ret;
}
