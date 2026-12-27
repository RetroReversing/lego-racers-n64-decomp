typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 n; } NT;
void *findNameTableEntry(NT *, char *);
typedef struct { char pad[0x1C]; int stepCount; int forwardRoomA, forwardRoomB; unsigned int flags; } Cursor;
void computePieceOrigin(Cursor *); void updateLayoutMode(Cursor *);

/* Moves the cursor one step forward when it has room: fewer than 6 steps counting the room
   offset for the current flag (bit 0 selects offset a, otherwise b). Each step recomputes the
   piece origin and the layout mode. */
void stepCursorForward(Cursor *cursor) {
    if (cursor->flags & 1) {
        if (cursor->stepCount + cursor->forwardRoomA < 6) {
            cursor->stepCount++;
            computePieceOrigin(cursor);
            updateLayoutMode(cursor);
        }
    } else if (cursor->stepCount + cursor->forwardRoomB < 6) {
        cursor->stepCount++;
        computePieceOrigin(cursor);
        updateLayoutMode(cursor);
    }
}
