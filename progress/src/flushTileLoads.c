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
typedef struct { u8 p[0x20]; u32 *words; u8 q[0x14]; s32 dirty; } CmdList;
typedef struct { s32 a; CmdList *g; u8 p[0xA8]; s32 texOffset; u8 q[8]; s32 curX, lastX, lastY, curY, cmdIndex, modeWord; u8 r[0x6C]; u32 flags; } TileState;
static __inline__ void cmdSetMode(CmdList *g, s32 i, u32 k) { g->words[i] = 0x50000000; g->words[i] |= k & 0xFFFFFF; g->dirty = 1; }
static __inline__ void cmdLoadBlock(CmdList *g, s32 i, u32 k, u32 t, u32 n) { g->words[i] = 0; g->words[i] |= (k & 0x3F) << 22; g->words[i] |= ((n - 1) & 0x3F) << 16; g->words[i] |= t & 0xFFFF; g->dirty = 1; }
static __inline__ void cmdLoadTile(CmdList *g, s32 i, u32 t, u32 n) { g->words[i] = 0x10000000; g->words[i] |= (n & 0xFFF) << 16; g->words[i] |= t & 0xFFFF; g->dirty = 1; }

/* Emits pending load commands when the texture cursor has moved: a mode word once, then a block load for the advanced X and a tile load for the Y change. */
void flushTileLoads(TileState *s) {
    s32 dx = s->curX - s->lastX, dy = s->curY - s->lastY;
    if (dy != 0 || dx != 0) {
        if (!(s->flags & 4)) { cmdSetMode(s->g, s->cmdIndex++, s->modeWord); s->flags |= 4; }
        cmdLoadBlock(s->g, s->cmdIndex++, s->texOffset, s->lastX, dx); cmdLoadTile(s->g, s->cmdIndex++, s->lastY, dy);
        s->texOffset += dx; s->lastX = s->curX; s->lastY = s->curY;
    }
}
