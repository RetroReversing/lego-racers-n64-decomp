typedef struct { s16 d; s16 i; void *(*f)(); } VtEntry;
typedef struct { char pad[0x28]; VtEntry *vt; char p1[0x44-0x2C]; char buf[8]; } Reader;
typedef struct { s16 x, y, z; u16 fl; s16 s, t; u8 c[4]; } Vtx;
typedef struct { u16 count; u8 p[6]; VtEntry *vt; Vtx *verts; } VertexList;
extern s32 vertexMemRegion; extern char D_8003F7F0[];
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
s32 readInt(Reader *); void expectToken(Reader *, s32); f32 readFloat(Reader *);
void memset(void *, s32, u32);
static __inline__ void rerr(Reader *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }

/* Replaces the vertex list with the count-prefixed vertices read from r. Each vertex is x, y, z, then texture s and t (scaled to 16.5 fixed point), with white colour. */
/* Replaces the vertex list with the count-prefixed vertices read from r: x, y, z, then texture s and t (scaled by 127 * 32), all white. */ void readVertexList(VertexList *list, Reader *r) {
    u32 i;
    if (list->count) list->vt[4].f((u8 *)list + list->vt[4].d);
    expectToken(r, 7); list->count = readInt(r); if (list->count == 0) rerr(r, 4); expectToken(r, 8); expectToken(r, 5);
    pushMemRegion(vertexMemRegion); list->verts = allocMemBlock(list->count * 16); popMemRegion(); if (!list->verts) fatalError(D_8003F7F0, 0, 0, 0);
    memset(list->verts, 0, list->count * 16);
    for (i = 0; i < list->count; i++) {
        list->verts[i].x = readFloat(r); list->verts[i].y = readFloat(r); list->verts[i].z = readFloat(r); list->verts[i].s = readFloat(r) * 127.0f * 32.0f; list->verts[i].t = readFloat(r) * 127.0f * 32.0f; list->verts[i].fl = 0;
        list->verts[i].c[0] = 255; list->verts[i].c[1] = 255; list->verts[i].c[2] = 255; list->verts[i].c[3] = 255;
    }
    expectToken(r, 6);
}
