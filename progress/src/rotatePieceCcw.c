/* Board piece: w and h are its size in cells, rotation is a quarter-turn index (0-3). */
typedef struct BoardPiece { char pad[0x20]; s32 w; s32 h; s32 rotation; } BoardPiece;
void clampPieceToBoard(BoardPiece *piece);

/* Turns the piece back one quarter step, taking an extra step when its size would not fit, then clamps it to the board. */
void rotatePieceCcw(BoardPiece *piece) {
    if (piece->rotation & 1) {
        if (piece->h >= 7 || piece->w >= 11) {
            piece->rotation--;
        }
    } else {
        if (piece->w >= 7 || piece->h >= 11) {
            piece->rotation--;
        }
    }
    piece->rotation = (piece->rotation - 1) & 3;
    clampPieceToBoard(piece);
}
