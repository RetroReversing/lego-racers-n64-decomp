extern f32 D_800CC60C;
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { char p[0x2A5C]; char x2a5c[0x2CF8-0x2A5C]; char x2cf8[4]; } G;
typedef struct { s32 a, b, c, id; } T;
typedef struct { char p[0x1C]; O *o; s32 x20; G *g; T t; char p1[0x248-0x38]; u32 x248; s32 x24c; char p2[0x274-0x250]; f32 x274; } S;
void getCursorCell(T *, s32 *, s32 *, s32 *); s32 checkPieceFit(void *, s32, s32, s32, s32); void playMenuSound(s32, s32); void markLinkedDirtyAndClearFlag(void *);
/* Tries to place the held piece at the cursor cell; on success, starts the placement timer. */
s32 tryPlaceHeldPiece(S *p) { s32 cellX, cellY, cellZ; T *t = &p->t; s32 pieceId = t->id; s32 fit; getCursorCell(t, &cellX, &cellY, &cellZ); fit = checkPieceFit(p->g->x2cf8, pieceId, cellX, cellY, cellZ); if (fit < 0) { if (fit == -7) { p->o->vt[47].f((char *)p->o + p->o->vt[47].d); return 0; } if (fit != 0) { playMenuSound(p->x20, 0x12); return 0; } } markLinkedDirtyAndClearFlag(p->g->x2a5c); p->x24c = 2500; p->x248 |= 4; p->x274 = D_800CC60C; return 1; }
