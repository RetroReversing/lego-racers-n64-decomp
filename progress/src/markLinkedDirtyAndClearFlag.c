typedef struct { int field0; unsigned char flags; } PieceState;
typedef struct { char pad[0x30]; PieceState state; } PieceObject;
void markLinkedDirty(PieceObject *);

/* Marks the object linked from this piece as dirty, then clears flag bit 0x80 of the piece state. */
void markLinkedDirtyAndClearFlag(PieceObject *piece) {
    PieceState *s = &piece->state;
    markLinkedDirty(piece);
    s->flags &= 0x7F;
}
