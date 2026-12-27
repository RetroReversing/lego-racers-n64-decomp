typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { char p[0x12C]; VE *vt; } O;
typedef struct { char p[0x2CF8]; char x2cf8[4]; } G;
typedef struct { char p[0xC]; O *o; char p1[0x24-0x10]; G *g; char x28[0x1A4-0x28]; char x1a4[0x250-0x1A4]; char x250[4]; } S;
void getCursorCell(void *, s32 *, s32 *, s32 *); void stepPieceCursor(void *, s32); void updateGroundContact(void *, s32); void updateBoardCellFlags(void *, void *, void *); void setObjectPosition(void *, void *);
/* Moves the board cursor by one step and, if it landed on a different cell, updates the cell flags and the object position. Returns 1 when the cell changed. */
s32 moveCursorCell(S *state, s32 dir) { s32 oldCell0, oldCell1, oldCell2, newCell0, newCell1, newCell2; getCursorCell(state->x28, &oldCell0, &oldCell1, &oldCell2); stepPieceCursor(state->x28, dir); getCursorCell(state->x28, &newCell0, &newCell1, &newCell2); if (oldCell0 == newCell0 && oldCell1 == newCell1 && oldCell2 == newCell2) return 0; state->o->vt[61].f((char *)state->o + state->o->vt[61].d); updateGroundContact(state->g->x2cf8, 1); updateBoardCellFlags(state->g->x2cf8, state->x28, state->x1a4); setObjectPosition(state->x1a4, state->x250); return 1; }
