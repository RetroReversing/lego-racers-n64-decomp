s32 getPieceIfClear(void *);
typedef struct { u8 pad[0xD4]; s32 count; } PlacedBoardOwner;

/* Returns the board's piece if the index is in range and the piece is clear, otherwise 0. */
s32 getPlacedPieceIfClear(PlacedBoardOwner *owner, s32 index) {
    if ((index < 0) || (index >= owner->count)) {
        return 0;
    }
    return getPieceIfClear((u8 *)owner + 0xBC);
}
