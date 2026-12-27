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
typedef struct { u8 p[0x10]; u16 x10; } R; typedef struct { u8 p[0xBC]; u8 t[0x18]; s32 xd4; } S;
extern s32 randomTableIndex; extern u16 randomTable[]; s32 tryPlacePiece(void *, R *, s32, s32, s32, s32, s32, s32);
static __inline__ s32 id(R *r) { return r->x10; }
static __inline__ u16 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3FF; return randomTable[randomTableIndex]; }
/* Tries to place a piece on the board. Pieces with id below 0x800 get a random variant (0-9) and flag 1; a successful placement increments the count at xd4. */
void tryPlacePieceRandomized(S *state, R *piece, s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 randomized;
    if (id(piece) < 0x800) { randomized = 1; d = (u16)(rnd() % 10U); } else randomized = 0;
    if (tryPlacePiece(state->t, piece, a, b, c, d, e, randomized)) state->xd4++;
}
