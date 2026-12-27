void *getPieceIfClear(void *, s32);
s32 tryRemovePlacementIfClear(void *, s32);

typedef struct {
    u8 pad00[0xAC];
    s32 baseCount;      /* 0xAC */
    u8 padB0[0xBC - 0xB0];
    s32 board[6];       /* 0xBC: board state passed to the piece helpers */
    s32 slotCount;      /* 0xD4 */
} BoardState;

/* Removes placement slot from the board when its piece is clear, then resets the slot count to baseCount. Returns the removed piece, or 0 if the slot is out of range or blocked. */
s32 tryRemoveBoardSlot(BoardState *state, s32 slot) {
    s32 result;

    if (slot < 0 || slot >= state->slotCount) {
        result = 0;
        goto done;
    }
    if (!getPieceIfClear(state->board, slot)) {
        result = 0;
        goto done;
    }
    result = tryRemovePlacementIfClear(state->board, slot);
    state->slotCount = state->baseCount;
done:
    return result;
}
