typedef struct { u8 p[0xC]; void *shape; u16 unk10; } Piece;
typedef struct { Piece *piece; s32 k; s32 q[5]; } PieceEntry;
typedef struct { s32 unk00[3]; PieceEntry *entries; } EntryTable;
typedef struct { s32 pieceIndex; s32 value; u8 occupied; } GridCell;
typedef struct { s32 h, w; GridCell *cells; EntryTable *table; } CellGrid;
typedef struct { s32 x, y, z, r; } Placement;

void getEntryPlacement(PieceEntry *, s32 *, s32 *, s32 *, s32 *);
s32 getCellExtent(s32);
s32 getPieceCell(void *, s32, s32, s32);

static __inline__ void makeRelative(s32 *a, s32 v) { *a = v - *a; }

/* Calls back for every occupied cell in the grid with its cell coordinates,
   value, entry index and placement extent (zero for pieces too wide to place). */
void forEachOccupiedCell(CellGrid *grid, void (*callback)(s32, s32, s32, s32, s32)) {
    s32 y, x;
    y = 0;
    while (1) {
        if (y >= grid->h) break;
        x = 0;
        while (1) {
            if (x >= grid->w) break;
            {
                s32 n = y * grid->w + x;
                if (grid->cells[n].occupied) {
                    PieceEntry *e = (PieceEntry *)(grid->cells[n].pieceIndex * sizeof(PieceEntry) + (s32)grid->table->entries);
                    Piece *p = e->piece;
                    s32 k = e->k;
                    s32 r = 0;
                    s32 w = p->unk10;
                    Placement q;
                    if (w < 0x800) {
                        {
                            s32 *pr = &q.r;
                            getEntryPlacement(e, &q.x, &q.y, &q.z, pr);
                        }
                        makeRelative(&q.x, y);
                        makeRelative(&q.y, x);
                        r = getCellExtent(getPieceCell(p->shape, q.x, q.y, q.r));
                    }
                    {
                        s32 v = grid->cells[n].value;
                        callback(y, x, v, k, r);
                    }
                }
            }
            x++;
        }
        y++;
    }
}
