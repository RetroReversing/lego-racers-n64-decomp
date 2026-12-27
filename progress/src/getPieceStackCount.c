extern s32 getPieceWidth(Piece *), getPieceHeight(Piece *);
extern u8 *getPieceCell(u8 *, s32, s32, s32);

/* Returns the highest stack height in a piece: the largest low 6 bits of any of its cells. */
s32 getPieceStackCount(Piece *piece) {
    s32 width = getPieceWidth(piece);
    s32 cellCount = width * getPieceHeight(piece);

    if (cellCount) {
        u8 *firstCell = getPieceCell(piece->shape, 0, 0, 0);
        s32 maxStack = firstCell[0] & 0x3F;
        s32 i = 1;
        u8 *cell = firstCell + 2;

        while (1) {
            s32 stack;
            if (i >= cellCount) break;
            stack = cell[0] & 0x3F;
            if (maxStack < stack) maxStack = stack;
            cell += 2;
            i++;
        }
        return maxStack;
    }
    return 0;
}
