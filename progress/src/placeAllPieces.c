extern void resetGridCells(void *);
extern void getEntryPlacement(PlacementEntry *, s32 *, s32 *, s32 *, s32 *);
extern void setEntryPlacement(PlacementEntry *, s32, s32, s32, s32);
extern void stampPieceOnBoard(void *, void *, s32, s32, s32, s32, s32);
extern s32 getPieceFitHeight(void *, void *, s32, s32, s32, s32), countFittingCells(void *, void *, s32, s32, s32, s32);

/* Checks that every piece in the set fits the board, then stamps each one in.
   Returns 1 only if all pieces fit. */
s32 placeAllPieces(PlacementSet *set) {
    s32 ok = 1;
    s32 i = 0;

    resetGridCells(set->board);
    while (1) {
        s32 row, col, storedHeight, rot, fitHeight;
        void *piece;

        if (i >= set->count) break;
        piece = set->entries[i].piece;
        getEntryPlacement(&set->entries[i], &row, &col, &storedHeight, &rot);
        fitHeight = getPieceFitHeight(set->board, piece, row, col, rot, 0);
        if (fitHeight == -1) fitHeight = getPieceFitHeight(set->board, piece, row, col, rot, 1);
        if (fitHeight == -1) {
            ok = 0;
        } else {
            if (storedHeight == -1) setEntryPlacement(&set->entries[i], row, col, fitHeight, rot);
            else if (fitHeight != storedHeight) ok = 0;
            if (countFittingCells(set->board, piece, row, col, rot, fitHeight) == 0) stampPieceOnBoard(set->board, piece, row, col, rot, fitHeight, i);
            else ok = 0;
        }
        i++;
    }
    return ok;
}
