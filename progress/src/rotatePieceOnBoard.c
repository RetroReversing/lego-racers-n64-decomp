typedef struct { char pad[0x20]; s32 w; s32 h; s32 x28; } S800D825C;
void clampPieceToBoard(S800D825C *);
/* Advances the piece to its next orientation (one extra step when its footprint would not fit), then clamps it back onto the board. */ void rotatePieceOnBoard(S800D825C *piece) {
    if (piece->x28 & 1) {
        if (piece->h >= 7 || piece->w >= 11) {
            piece->x28++;
        }
    } else {
        if (piece->w >= 7 || piece->h >= 11) {
            piece->x28++;
        }
    }
    piece->x28 = (piece->x28 + 1) & 3;
    clampPieceToBoard(piece);
}
