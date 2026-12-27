typedef struct { s32 a[3]; void *grid; } Piece;
extern s32 getPieceHeight(Piece *), getPieceWidth(Piece *);
extern u8 *getPieceCell(void *, s32, s32, s32);
static __inline__ s32 cellLowLevel(u8 *cell) { s32 b = cell[1] & 0x3F; if ((cell[0] & 0x3F) < b) b = 0; return b; }
/* Sums, over every cell of the piece, its height minus its low level. */
s32 sumPieceCells(Piece *piece) {
    s32 sum = 0;
    s32 h = getPieceHeight(piece);
    s32 w = getPieceWidth(piece);
    s32 y = 0;
    while (1) {
        s32 x;
        if (y >= h) break;
        x = 0;
        while (1) {
            s32 a, b;
            if (x >= w) break;
            a = getPieceCell(piece->grid, x, y, 0)[0] & 0x3F;
            b = cellLowLevel(getPieceCell(piece->grid, x, y, 0));
            sum += a - b;
            x++;
        }
        y++;
    }
    return sum;
}
