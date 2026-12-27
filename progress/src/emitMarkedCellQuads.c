/*B/b76.c emitMarkedCellQuads c*/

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

typedef struct { u8 c[4]; } Color4; typedef struct { f32 x, y, z; } Vec3; typedef struct { f32 x, y; } Vec2; typedef struct { u8 p[8]; VE *vt; } VertexWriter; typedef struct { u8 p[0x20]; u32 *x20; u8 q[0x14]; s32 x38; } DrawList;
typedef struct { u8 p[0xE28]; s32 e28, e2c, e30; u8 q[8]; u32 e3c; s32 e40; u8 r[0x14]; VertexWriter *e58; u8 *e5c; f32 e60, e64, e68; u8 t[0xF20 - 0xE6C]; DrawList *f20; u8 g[96]; s32 f84, f88; } BoardState;
extern Color4 D_800CAA30; void resetObjectBounds(BoardState *, DrawList *); void emitLoadCommands(BoardState *, DrawList *); void queueObjectDraw(BoardState *, DrawList *);
#define VC(k, a) state->e58->vt[k].f((u8 *)state->e58 + state->e58->vt[k].d, state->e2c, a)
#define VX VC(10, &pos); VC(11, &uvCoord); VC(13, &color); state->e2c++;
static __inline__ s32 hasFlagA(u32 b) { return b & 0x10; }
static __inline__ s32 hasFlagB(u32 b) { return b & 0x20; }
static __inline__ void flushBatch(BoardState *state) { state->f88 += state->e40; emitLoadCommands(state, state->f20); }

/* Emits textured quads for every marked cell of the 12x8 board grid, flushing the draw batch when the vertex buffer fills. */
void emitMarkedCellQuads(BoardState *state, s32 flipV, s32 level) {
    Color4 color = D_800CAA30; Vec3 pos; Vec2 uvCoord; s32 row, col; f32 baseY, halfUv; s32 idx; DrawList *drawList;
    flipV &= 1; if (level < 0) level = state->f84;
    resetObjectBounds(state, state->f20); state->f88 = 0; drawList = state->f20; idx = state->e28++; drawList->x20[idx] = 0x40000000; drawList->x20[idx] |= 1; drawList->x38 = 1;
    baseY = (f32)level; baseY *= 0.4f; baseY += state->e68; baseY *= 32.0f; pos.z = baseY;
    halfUv = 0.5f; for (row = 0; row < 12; row++) { col = 0; while (col < 8) {
        u32 flags = state->g[col + row * 8];
        if (hasFlagA(flags) && hasFlagB(flags)) {
            if (state->e3c + 4 > 0x20) flushBatch(state);
            pos.x = (f32)(row - 1) + state->e60; pos.y = (f32)(col - 1) + state->e64; pos.x *= 32.0f; pos.y *= 32.0f; uvCoord.x = halfUv; if (flipV) uvCoord.y = halfUv; else uvCoord.y = 0.0f;
            VX pos.x += 32.0f; uvCoord.x += 0.49f; VX pos.y += 32.0f; uvCoord.y += 0.49f; VX pos.x -= 32.0f; uvCoord.x -= 0.49f; VX
            { u8 *out = state->e5c + state->e30 * 4; out[1] = state->e3c; out[2] = state->e3c + 1; out[3] = state->e3c + 3; out += 4; out[1] = state->e3c + 3; out[2] = state->e3c + 1; out[3] = state->e3c + 2; }
            state->e3c += 4; state->e30 += 2; state->e40 += 2;
        }
   col++; } }
    if (state->e3c) flushBatch(state);
    queueObjectDraw(state, state->f20);
}
