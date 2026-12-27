typedef struct { char pad[0x18]; int count; char reserved[4]; int limitA, limitB; unsigned int flags; } PieceLayout;
void computePieceOrigin(PieceLayout *); void updateLayoutMode(PieceLayout *);
/* Advances the piece cursor by one slot while below the limit of 10 (limitB if flag bit 0 is set, else limitA), then recomputes the origin and layout. */
void advancePieceCursor(PieceLayout *layout) {
    if (layout->flags & 1) { if (layout->count + layout->limitB < 10) { layout->count++; computePieceOrigin(layout); updateLayoutMode(layout); } }
    else if (layout->count + layout->limitA < 10) { layout->count++; computePieceOrigin(layout); updateLayoutMode(layout); }
}
