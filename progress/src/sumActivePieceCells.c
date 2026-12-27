typedef struct { s32 a[4]; u16 flags; } Piece;
typedef struct { Piece *p; s32 b[6]; } PieceEntry;
typedef struct { s32 a[2]; s32 count; PieceEntry *entries; } PieceList;
typedef struct { char pad[0xa4]; PieceList list; } PieceOwner;
extern s32 sumPieceCells(Piece *);
static __inline__ PieceEntry *entryAt(PieceList *l, s32 i) { return (PieceEntry *)(i * sizeof(PieceEntry) + (u32)l->entries); }
/* Sums the cell count of every piece in the owner's list whose flags have the 0x800 bit set. */
/* Sums the cell count of each piece in the owner's list whose flags are 0x800 or higher. */ s32 sumActivePieceCells(PieceOwner *o) {
    s32 s = 0;
    PieceList *l = &o->list;
    s32 i;
    s32 n = l->count;
    i = 0;
    while (1) {
        Piece *p;
        s32 x;
        if (i >= n) break;
        p = entryAt(&o->list, i)->p;
        x = p->flags;
        if (x >= 0x800) s += sumPieceCells(p);
        i++;
    }
    return s;
}
