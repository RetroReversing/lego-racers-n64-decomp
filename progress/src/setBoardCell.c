typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x1E8]; VE e; } VT;
typedef struct { char pad[0x12C]; VT *vt; } O;
typedef struct { char pad[8]; int x8; } T;
typedef struct { char pad[0x2CBC]; T *t; char x2cc0[0x38]; char x2cf8[4]; } G;
typedef struct { char pad[0xC]; O *o; char p[0x14]; G *g; char x28[0x17C]; char x1a4[0x9C]; int x240; char p2[0xC]; char x250[0xC]; int x25c; } S;
void getTableEntryKeys(T *, int, int *, int *); int findRecordEntry(char *, int, int); void placeBoardPiece(char *, int, int, int); void getCursorCell(char *, int *, int *, int *);
void updateGroundContact(char *, int); void updateBoardCellFlags(char *, char *, char *); void setObjectPosition(char *, char *);
/* Moves the selection to board cell index a: computes its screen position, places the piece there, refreshes the cursor and ground contact and marks the selection as set. */
void setBoardCell(S *sel, int cell) {
    int cellX, cellY, cursorX, cursorY, cursorZ;
    T *board = sel->g->t;
    sel->x25c = cell;
    getTableEntryKeys(board, cell, &cellX, &cellY);
    placeBoardPiece(sel->x28, findRecordEntry(sel->g->x2cc0, cellX, 1), cellY, board->x8);
    getCursorCell(sel->x28, &cursorX, &cursorY, &cursorZ);
    sel->o->vt->e.f((char *)sel->o + sel->o->vt->e.d);
    updateGroundContact(sel->g->x2cf8, 1);
    updateBoardCellFlags(sel->g->x2cf8, sel->x28, sel->x1a4);
    setObjectPosition(sel->x1a4, sel->x250);
    sel->x240 = 1;
}
