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
typedef struct { u8 pos[12]; u8 rgba[4]; } Vertex;
typedef struct { u16 count; u8 _pad[10]; Vertex *verts; s32 scaled; u8 *cache; } VertexBatch;
typedef struct { s32 shift[4], bias[4]; } ColorScale;
extern s32 vertexMemRegion; extern char D_8003FC80[];
/* Scales each vertex's RGBA channels by (channel >> shift) + bias, clamped to 255. The unscaled colours are cached on first use, so repeated calls start from the originals. */
void applyVertexColorScale(VertexBatch *batch, ColorScale *scale) {
    s32 r, g, b, a;
    Vertex *vert;
    u8 *cache, *end;
    if (batch->cache == NULL) {
        pushMemRegion(vertexMemRegion); batch->cache = allocMemBlock(batch->count * 4); popMemRegion(); if (batch->cache == NULL) fatalError(D_8003FC80, 0, 0, 0);
        vert = batch->verts; cache = batch->cache; end = cache + batch->count * 4;
        while (cache < end) { cache[0] = vert->rgba[0]; cache[1] = vert->rgba[1]; cache[2] = vert->rgba[2]; cache[3] = vert->rgba[3]; vert++; cache += 4; }
    }
    vert = batch->verts; cache = batch->cache; end = cache + batch->count * 4;
    while (cache < end) {
        r = cache[0]; g = cache[1]; b = cache[2]; a = cache[3];
        r = (r >> scale->shift[0]) + scale->bias[0]; if (r >= 256) r = 255;
        g = (g >> scale->shift[1]) + scale->bias[1]; if (g >= 256) g = 255;
        b = (b >> scale->shift[2]) + scale->bias[2]; if (b >= 256) b = 255;
        a = (a >> scale->shift[3]) + scale->bias[3]; if (a >= 256) a = 255;
        vert->rgba[0] = r; vert->rgba[1] = g; vert->rgba[2] = b; vert->rgba[3] = a; vert++; cache += 4;
    }
    batch->scaled = 1;
}
