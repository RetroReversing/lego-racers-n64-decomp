typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
typedef struct { s32 x0, x4, x8; } Ce; typedef struct { s32 x0, w; Ce *c; } Bd; typedef struct { u8 p[0xC]; void *xc; u16 x10; } Pc; typedef struct { u8 p[0xC]; Pc *xc; s32 x10, x14; } Q; typedef struct { u8 p[0x78]; void *x78; } T;
typedef struct { u8 p[0xBC]; Bd b; u8 q[0xF20 - 0xC8]; void *xf20; u8 g[96]; s32 xf84; } S;
#define X(n) func_##n##_code_800D4070
void X(800DA670)(S *, s32); void X(800D8594)(Q *, s32 *, s32 *, s32 *); void X(800D9FEC)(S *, T *, Pc *, s32, s32, s32, s32, s32, s32); s32 X(800DACD8)(S *, s32, s32); void X(800DAD0C)(S *, s32, Pc **, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *); s32 X(800DF4AC)(Pc *); s32 X(800DF49C)(Pc *); u8 *X(800DF3AC)(void *, s32, s32, s32); s32 X(800D8CAC)(S *, Pc *, s32, s32, s32); s32 X(800DE828)(Bd *, Pc *, s32, s32, s32, s32); void X(800DEBFC)(Bd *, S *, Pc *, s32, s32, s32, s32); void X(800DAF7C)(S *, s32, s32); void X(800D8D98)(S *, void *); void X(800D8F1C)(S *, void *);
static __inline__ s32 ix(s32 x, s32 a, s32 b) { return (x + a) * 8 + b; }
static __inline__ void om(S *s, s32 y, s32 x, s32 f) { s->g[y + ix(x, 1, 1)] |= f; }
static __inline__ void o2(S *s, s32 y, s32 x, s32 dx, s32 dy, s32 f) { s->g[y + ix(x, dx, dy)] |= f; }
static __inline__ s32 ty(Pc *p) { return p->x10; }
static __inline__ s32 ne(u8 *e) { u32 r = e[0]; r |= e[1]; return r & 0x3F; }
static __inline__ void sz(Pc *p, s32 r, s32 *w, s32 *h) { if (r & 1) { *w = X(800DF4AC)(p); *h = X(800DF49C)(p); } else { *w = X(800DF49C)(p); *h = X(800DF4AC)(p); } }
static __inline__ Ce *ce(Bd *b, s32 x, s32 y) { return (Ce *)((x * b->w + y) * 12 + (s32)b->c); }
/* Rebuilds the board's 12x8 cell flag grid from the piece under the cursor, marking overlaps and joins; clears it and the saved buffers when no piece is held. */
void updateBoardCellFlags(S *board, Q *cursor, T *ctx) {
    s32 cellX, cellY, rot; Pc *piece; u8 *entry; s32 res, anchorA, anchorB, cols, rows, col, row; void *saved = ctx->x78;
    for (col = 0; col < 12; col++) for (row = 0; row < 8; row++) board->g[row + col * 8] = 0;
    X(800DA670)(board, 1); piece = cursor->xc;
    if (piece) {
        X(800D8594)(cursor, &cellX, &cellY, &rot); anchorB = cursor->x14; anchorA = cursor->x10; X(800D9FEC)(board, ctx, piece, cellX, cellY, 0x15, rot, anchorA, 0xEF);
        if (piece->x10 == 0x7FF) {
            s32 occupant = X(800DACD8)(board, cellX, cellY);
            if (occupant >= 0) { X(800DAD0C)(board, occupant, &piece, &cellX, &cellY, &res, &rot, &anchorA, &anchorB); if (ty(piece) < 0x800) occupant = -1; }
            board->xf84 = 0x12;
            if (occupant < 0) { X(800D8594)(cursor, &cellX, &cellY, &rot); om(board, cellY, cellX, 0x30); }
            else {
                sz(piece, rot, &cols, &rows);
                col = 0; while (1) { if (col >= cols) break;
                    row = 0; while (1) { if (row >= rows) break; entry = X(800DF3AC)(piece->xc, col, row, rot);
                        if (ne(entry)) { om(board, row + cellY, col + cellX, 0x10); if (occupant != X(800DACD8)(board, col + cellX, row + cellY)) om(board, row + cellY, col + cellX, 0x20); }
                        row++; }
                    col++; }
            }
        } else {
            board->xf84 = 0; sz(piece, rot, &cols, &rows);
            col = 0; while (1) { if (col >= cols) break;
                row = 0; while (1) { if (row >= rows) break; entry = X(800DF3AC)(piece->xc, col, row, rot);
                    if (ne(entry)) { om(board, row + cellY, col + cellX, 0x10); o2(board, row + cellY, col + cellX, 1, 2, 1); o2(board, row + cellY, col + cellX, 2, 1, 2); o2(board, row + cellY, col + cellX, 1, 0, 4); o2(board, row + cellY, col + cellX, 0, 1, 8);
                        res = ce(&board->b, col + cellX, row + cellY)->x4; if (board->xf84 < res) board->xf84 = res; }
                    row++; }
                col++; }
            if (board->xf84 >= 0x10) board->xf84 = 0xF;
            res = X(800D8CAC)(board, piece, cellX, cellY, rot); if (res == -5) res = X(800DE828)(&board->b, piece, cellX, cellY, rot, 0);
            X(800DEBFC)(&board->b, board, piece, cellX, cellY, rot, res);
        }
        X(800DAF7C)(board, 0, -1);
    } else { X(800D8D98)(board, saved); X(800D8F1C)(board, saved); X(800D8D98)(board, board->xf20); X(800D8F1C)(board, board->xf20); }
}
