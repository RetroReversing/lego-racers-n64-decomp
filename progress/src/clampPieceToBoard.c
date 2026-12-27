typedef struct { char pad[0x18]; int x, y, w, h; unsigned int fl; } S;
void setRectOrigin(S *); void computePieceOrigin(S *);
/* Clamps a piece's position so it stays on the 10x6 board, swapping its width and height when rotated. */
void clampPieceToBoard(S *piece) {
    setRectOrigin(piece);
    if (piece->x < 0) piece->x = 0;
    if (piece->y < 0) piece->y = 0;
    if (piece->fl & 1) {
        if (piece->x + piece->h > 10) piece->x = 10 - piece->h;
        if (piece->y + piece->w > 6) piece->y = 6 - piece->w;
    } else {
        if (piece->x + piece->w > 10) piece->x = 10 - piece->w;
        if (piece->y + piece->h > 6) piece->y = 6 - piece->h;
    }
    computePieceOrigin(piece);
}
