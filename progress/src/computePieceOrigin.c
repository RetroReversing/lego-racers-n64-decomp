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
typedef struct { s32 a, x, y, p[3], ox, oy, w, h, fl, m; } S;
/* Sets the x and y position of a piece from its origin, its mode (0-3, one per corner) and its size. Bit 0 of fl means the piece is rotated, so its width and height swap. */
void computePieceOrigin(S *piece) {
    if (piece->fl & 1) switch (piece->m) {
        case 0: piece->x = piece->ox; piece->y = piece->oy; break;
        case 1: piece->x = piece->ox; piece->y = piece->oy + piece->w; break;
        case 2: piece->x = piece->ox + piece->h; piece->y = piece->oy; break;
        case 3: piece->x = piece->ox + piece->h; piece->y = piece->oy + piece->w; break;
    } else switch (piece->m) {
        case 0: piece->x = piece->ox; piece->y = piece->oy; break;
        case 1: piece->x = piece->ox; piece->y = piece->oy + piece->h; break;
        case 2: piece->x = piece->ox + piece->w; piece->y = piece->oy; break;
        case 3: piece->x = piece->ox + piece->w; piece->y = piece->oy + piece->h; break;
    }
}
