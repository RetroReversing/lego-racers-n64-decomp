typedef struct { char pad[0x1C]; int stepCount; int forwardRoomA, forwardRoomB; unsigned int flags; } Cursor;
void computePieceOrigin(void); void updateLayoutMode(Cursor *);

/* Moves the cursor one step back, if it is past its first step, then recomputes the piece
   origin and the layout mode. */
void stepCursorBackward(Cursor *cursor) {
    s32 stepCount = cursor->stepCount;
    if (stepCount > 0) {
        cursor->stepCount = stepCount - 1;
        computePieceOrigin();
        updateLayoutMode(cursor);
    }
}
