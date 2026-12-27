typedef struct { s32 pad[3]; s32 shape; u16 pad2; } Piece;
typedef struct { Piece *piece; s32 pad; s32 extra[5]; } Placement;
typedef struct { s32 owner; s32 pad; u8 flags; } Cell;
typedef struct { s32 pad[3]; Placement *items; } Placements;
typedef struct { s32 pad; s32 stride; Cell *cells; Placements *placements; } Board;
extern void getEntryPlacement(Placement *, s32 *, s32 *, s32 *, s32 *);
extern u8 *getPieceCell(s32, s32, s32, s32);
extern s32 getPieceHeight(Piece *), getPieceWidth(Piece *);

/* Returns the piece placed for entry k if none of its occupied cells belongs to another entry, otherwise 0. */
Piece *getPieceIfClear(Board *board, s32 k) {
    struct { s32 x, y, z, flags; } place;
    s32 dims[2];
    s32 i, j;
    Placement *ent;
    Piece *piece, *result;

    if (k < 0) return 0;
    ent = (Placement *)(k * sizeof(Placement) + (u32)board->placements->items);
    piece = ent->piece;
    getEntryPlacement(ent, &place.x, &place.y, &place.z, &place.flags);
    result = piece;
    if (place.flags & 1) {
        dims[0] = getPieceHeight(result);
        dims[1] = getPieceWidth(result);
    } else {
        dims[0] = getPieceWidth(result);
        dims[1] = getPieceHeight(result);
    }
    i = 0;
    while (1) {
        if (i >= dims[0]) break;
        j = 0;
        while (1) {
            u8 *bits;
            if (j >= dims[1]) break;
            bits = getPieceCell(piece->shape, i, j, place.flags);
            if ((bits[0] | bits[1]) & 0x3F) {
                if (k != board->cells[(place.x + i) * board->stride + (place.y + j)].owner) result = 0;
            }
            j++;
        }
        i++;
    }
    return result;
}
