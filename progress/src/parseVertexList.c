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
typedef struct { s16 x, y, z; u16 fl; s16 s, t; u8 c[4]; } Vx; typedef struct { u16 n; u8 p[6]; VE *vt; Vx *v; } S; extern s32 vertexMemRegion; extern char D_8003FBD0[]; void memset(void *, s32, u32); f32 readFloat(Rd *);
/* Parses a count-prefixed list of 16-byte vertices from the text reader: position, texture coords (scaled by 32*127) and RGB colour in 0..127, with alpha set to 255. */
void parseVertexList(S *list, Rd *reader) {
    u32 i;
    if (list->n) list->vt[4].f((u8 *)list + list->vt[4].d);
    expectToken(reader, 7); list->n = readInt(reader); if (list->n == 0) rerr(reader, 4); expectToken(reader, 8); expectToken(reader, 5);
    pushMemRegion(vertexMemRegion); list->v = allocMemBlock(list->n * 16); popMemRegion(); if (!list->v) fatalError(D_8003FBD0, 0, 0, 0);
    memset(list->v, 0, list->n * 16);
    for (i = 0; i < list->n; i++) {
        list->v[i].x = readFloat(reader); list->v[i].y = readFloat(reader); list->v[i].z = readFloat(reader); list->v[i].fl = 0; list->v[i].s = readFloat(reader) * 127.0f * 32.0f; list->v[i].t = readFloat(reader) * 127.0f * 32.0f;
        list->v[i].c[0] = (s32)(readFloat(reader) * 127.0f); list->v[i].c[1] = (s32)(readFloat(reader) * 127.0f); list->v[i].c[2] = (s32)(readFloat(reader) * 127.0f); list->v[i].c[3] = 255;
    }
    expectToken(reader, 6);
}
