/* Stamps a piece's occupied cells onto the board at (x, y), rotated by rot. When the board has an overlap callback, a cell that is already covered with a conflicting height is reported to it first. Every covered cell then records its height and the piece id. */
static __inline__ s32 cellBaseHeight(s32 top, u8 base) { s32 r = base; if (top < r) r = 0; return r; }
static __inline__ s32 pieceFlags(PieceData *piece) { return piece->flags; }
static __inline__ void setCellOccupied(PlacementBoard *board, s32 k, s32 occupied) { BoardCell *cc = (BoardCell *)(k * 12 + (s32)board->cells); if (occupied) cc->occupied = 1; else cc->occupied = 0; }
static __inline__ void setCellHeight(PlacementBoard *board, s32 k, s32 h, s32 z) { board->cells[k].height = h + z; }

void stampPieceOnBoard(PlacementBoard *board, PieceData *piece, s32 x, s32 y, s32 rot, s32 z, s32 pieceId) {
    s32 dims[2], i, j, k;
    u8 *cell;

    if (rot & 1) {
        dims[0] = getPieceHeight(piece);
        dims[1] = getPieceWidth(piece);
    } else {
        dims[0] = getPieceWidth(piece);
        dims[1] = getPieceHeight(piece);
    }
    i = 0;
    if (board->onOverlap) {
        while (1) {
            if (i >= dims[0]) break;
            j = 0;
            while (1) {
                if (j >= dims[1]) break;
                cell = getPieceCell(piece->grid, i, j, rot);
                if ((cell[0] | cell[1]) & 0x3F) {
                    k = (x + i) * board->height + (y + j);
                    if (board->cells[k].occupied) {
                        s32 height = board->cells[k].height, conflict = 0;
                        s32 top = cell[0] & 0x3F;
                        u8 base = cell[1] & 0x3F;
                        if (height != cellBaseHeight(top, base) + z || (height == cellBaseHeight(top, base) + z && (cell[1] & 0x40))) conflict = 1;
                        if (conflict) {
                            BoardPiece *other = (BoardPiece *)(board->cells[k].pieceId * 0x1C + (s32)board->pieces->entries);
                            PieceData *otherPiece = other->piece;
                            s32 otherB = other->b, value = 0;
                            if (pieceFlags(otherPiece) < 0x800) {
                                s32 place[4], *rp = &place[3];
                                s32 a1, a2, a3;
                                u8 *otherGrid;
                                getEntryPlacement(other, &place[0], &place[1], &place[2], rp);
                                otherGrid = otherPiece->grid;
                                if (height || otherPiece) {
                                    a1 = place[0];
                                    a3 = place[3];
                                    a1 = x + i - a1;
                                    a2 = place[1];
                                } else {
                                    a1 = place[0];
                                    a3 = place[3];
                                    a1 = x + i - a1;
                                    a2 = place[1];
                                }
                                place[0] = a1;
                                a2 = y + j - a2;
                                place[1] = a2;
                                value = getCellExtent(getPieceCell(otherGrid, a1, a2, a3));
                            }
                            board->onOverlap(x + i, y + j, height, otherB, value);
                        }
                    }
                    setCellOccupied(board, k, cell[0] & 0x80);
                    setCellHeight(board, k, cell[0] & 0x3F, z);
                    board->cells[k].pieceId = pieceId;
                }
                j++;
            }
            i++;
        }
    } else {
        while (1) {
            if (i >= dims[0]) break;
            j = 0;
            while (1) {
                if (j >= dims[1]) break;
                cell = getPieceCell(piece->grid, i, j, rot);
                if ((cell[0] | cell[1]) & 0x3F) {
                    k = (x + i) * board->height + (y + j);
                    setCellOccupied(board, k, cell[0] & 0x80);
                    setCellHeight(board, k, cell[0] & 0x3F, z);
                    board->cells[k].pieceId = pieceId;
                }
                j++;
            }
            i++;
        }
    }
}
