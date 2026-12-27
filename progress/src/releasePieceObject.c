typedef struct { s16 d; s16 i; void (*f)(void *, ...); } PieceVtEntry;
typedef struct { PieceVtEntry e[4]; } PieceVtable;
typedef struct { PieceVtable *vt; } PieceObject;
void resetSlotBlock(void *);
void clearEntryFields(void *);
/* Releases a piece object: runs its release callback (vtable slot 3), then resets its slots and entry fields. */
void releasePieceObject(PieceObject *piece) {
    piece->vt->e[3].f((char *)piece + piece->vt->e[3].d, 0);
    resetSlotBlock(piece);
    clearEntryFields(piece);
}
