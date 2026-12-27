typedef struct { s32 unk0[3]; s32 variant; u16 flags; } Piece;
typedef struct { s32 index, height; u8 flags; } Cell;
typedef struct { s32 unk0, stride; Cell *cells; } Grid;
extern u8 *getPieceCell(s32, s32, s32, s32);
extern s32 getPieceHeight(Piece *), getPieceWidth(Piece *);
#define CELL_AT(grid, n) ((Cell *)((n) * sizeof(Cell) + (u32)(grid)->cells))
/* Counts the piece's footprint cells at (row, col) whose cell height fits under maxHeight; a negative maxHeight returns area + 1 instead. */
s32 countFittingCells(Grid *grid, Piece *piece, s32 row, s32 col, s32 rot, s32 maxHeight) {
    s32 dims[2];
    s32 count = 0;
    s32 dy, dx;
    if (rot & 1) { dims[0] = getPieceHeight(piece); dims[1] = getPieceWidth(piece); } else { dims[0] = getPieceWidth(piece); dims[1] = getPieceHeight(piece); }
    if (maxHeight < 0) return getPieceWidth(piece) * getPieceHeight(piece) + 1;
    dy = 0;
    while (1) {
        if (dy >= dims[0]) break;
        dx = 0;
        while (1) {
            s32 clearance, p0, p1, index;
            u8 *q;
            if (dx >= dims[1]) break;
            index = (row + dy) * grid->stride + (col + dx);
            clearance = CELL_AT(grid, index)->height - maxHeight;
            q = getPieceCell(piece->variant, dy, dx, rot);
            p0 = q[0];
            p1 = q[1];
            if ((p0 | p1) & 0x3F) {
                s32 lo = p1 & 0x3F;
                if ((p0 & 0x3F) < lo) lo = 0;
                if (lo < clearance) {
                    count++;
                } else if (clearance == lo) {
                    s32 r = 0;
                    if (CELL_AT(grid, index)->flags && !(p1 & 0x80)) { s32 v = p1 & 0x40; r = v == 0; }
                    if (r) count++;
                }
            }
            dx++;
        }
        dy++;
    }
    return count;
}
