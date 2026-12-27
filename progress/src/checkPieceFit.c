typedef struct { u8 p[0x10]; u16 size; } Piece;
typedef struct { u8 p[0xBC]; u8 profile[0x18]; s32 count; } BoardState;
s32 getPieceFitHeight(void *, Piece *, s32, s32, s32, s32);
s32 countFittingCells(void *, Piece *, s32, s32, s32, s32);
s32 getPieceStackCount(Piece *);
static __inline__ s32 pieceSize(Piece *piece) { return piece->size; }
/* Checks whether a piece fits at (x, y, z). Returns its fit height, or a negative code: -1 no piece, -5 cells blocked, -6 stack too tall, -7 board full. */
s32 checkPieceFit(BoardState *board, Piece *piece, s32 x, s32 y, s32 z) {
    s32 fitHeight;
    if (!piece) return -1;
    fitHeight = getPieceFitHeight(board->profile, piece, x, y, z, pieceSize(piece) < 0x800);
    if (fitHeight < 0) return fitHeight;
    if (countFittingCells(board->profile, piece, x, y, z, fitHeight)) return -5;
    if (getPieceStackCount(piece) + fitHeight >= 0x10) return -6;
    if (board->count >= 0x40) return -7;
    return fitHeight;
}
