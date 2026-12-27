typedef struct { char pad[0xC]; s32 entries; } PlacementBoard;
s32 getPieceFitHeight(PlacementBoard *, s32, s32, s32, s32, s32); s32 countFittingCells(PlacementBoard *, s32, s32, s32, s32, s32); s32 addPlacementEntry(s32, s32, s32, s32, s32, s32, s32, s32); void stampPieceOnBoard(PlacementBoard *, s32, s32, s32, s32, s32, s32);
/* Places a piece at (row, col) if its footprint fits: registers a placement entry, then stamps the piece onto the board. Returns 1 on success, 0 if it does not fit. */
s32 tryPlacePiece(PlacementBoard *board, s32 piece, s32 row, s32 col, s32 rot, s32 kind, s32 param, s32 allowMissing) {
    s32 height = getPieceFitHeight(board, piece, row, col, rot, allowMissing);
    s32 entry;
    if (height < 0) return 0;
    if (countFittingCells(board, piece, row, col, rot, height)) return 0;
    entry = addPlacementEntry(board->entries, piece, row, col, rot, kind, param, height);
    if (entry == -1) return 0;
    stampPieceOnBoard(board, piece, row, col, rot, height, entry);
    return 1;
}
