void getCursorCell(PieceCursor *, s32 *, s32 *, s32 *);
s32 checkPieceFit(PieceBoard *, s32, s32, s32, s32);
s32 getPieceFitHeight(void *, s32, s32, s32, s32, s32);
/* Returns the height offset of the piece at the cursor: its fit height, or 0 if it cannot be placed. */
f32 getCursorPieceHeight(PieceBoard *board, PieceCursor *cursor) {
    s32 a, b, c, k, v;
    k = cursor->piece;
    getCursorCell(cursor, &a, &b, &c);
    v = checkPieceFit(board, k, a, b, c);
    if (v < 0) {
        v = getPieceFitHeight(board->t, k, a, b, c, 0);
        if (v < 0) {
            return 0.0f;
        }
    }
    return (v - 0x15) * 0.4f;
}
