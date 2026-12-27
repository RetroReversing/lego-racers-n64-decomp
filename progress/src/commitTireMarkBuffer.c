typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { f32 x, y, z; } V;
typedef struct { f32 u, v; } TireMarkUV;
typedef struct { u8 r, g, b, a; } TireMarkColor;
typedef struct { u8 p[8]; VE *vt; } TireMarkStream;
typedef struct { u8 flags, v0, v1, v2; } TireMarkTri;
typedef struct { u8 p[8]; TireMarkTri *tris; } TireMarkTriBlock;
typedef struct { u8 p[0x1C]; u32 indexCount; u32 *packedIdx; u8 q[0x18]; VE *vt; } TireMarkBuffer;
typedef struct { TireMarkBuffer *buffer; u8 p[0x90]; u32 vertCount; u32 triCount; } TireMarkSlot;
typedef struct {
    s32 pad0; TireMarkBuffer *source; u8 p[0xA8]; s32 vertEnd, triCount; u8 q[0xC]; s32 indexBase;
    u8 r[0x6C]; TireMarkSlot buffers[3];
} TireMarkState;

#define SLOT_CALL(o, k) (o)->vt[k].f((u8 *)(o) + (o)->vt[k].d
#define ACTIVE_SLOT (*(s32 *)((u8 *)o + 0x334))
#define CURRENT (o->buffers[ACTIVE_SLOT])

/* Commits a rebuilt tire-mark buffer: copies the source's vertices and triangles into the active buffer, then rebases the packed indices by the new vertex base. */
void commitTireMarkBuffer(TireMarkState *o) {
    V pos, normal; TireMarkUV uv; TireMarkColor color; TireMarkStream *srcStream, *dstStream; TireMarkTriBlock *srcTris, *dstTris;
    u32 i, w, cnt; TireMarkTri *p; TireMarkTriBlock *q; s32 base = o->indexBase; TireMarkBuffer *src = o->source;
    cnt = o->vertEnd - base; CURRENT.vertCount = cnt; CURRENT.triCount = o->triCount;
    SLOT_CALL(src, 11), &srcStream); SLOT_CALL(CURRENT.buffer, 11), &dstStream);
    for (i = 0; i < CURRENT.vertCount; i++) { SLOT_CALL(srcStream, 6), i + base, &pos); SLOT_CALL(srcStream, 7), i + base, &uv); SLOT_CALL(srcStream, 8), i + base, &normal); SLOT_CALL(srcStream, 9), i + base, &color); SLOT_CALL(dstStream, 10), i, &pos); SLOT_CALL(dstStream, 11), i, &uv); SLOT_CALL(dstStream, 12), i, &normal); SLOT_CALL(dstStream, 13), i, &color); }
    SLOT_CALL(src, 12), 0, 0); SLOT_CALL(CURRENT.buffer, 12), 1, 0); SLOT_CALL(src, 13), &srcTris); SLOT_CALL(CURRENT.buffer, 13), &dstTris); i = 0;
    while (1) { if (!(i < CURRENT.triCount)) break; p = &srcTris->tris[i]; q = dstTris; q->tris[i].v0 = p->v0; q->tris[i].v1 = p->v1; q->tris[i].v2 = p->v2; i++; }
    SLOT_CALL(src, 14), 0); SLOT_CALL(CURRENT.buffer, 14), 1); i = 0;
    while (1) { if (!(i < src->indexCount)) break; w = src->packedIdx[i]; if (!(w & 0x70000000)) { s32 k = w & 0xFFFF; u32 hiBits, midBits; k -= base; hiBits = (w >> 22) & 0x3F; midBits = (w >> 16) & 0x3F; w = hiBits << 22; w |= midBits << 16; w |= k & 0xFFFF; } CURRENT.buffer->packedIdx[i] = w; i++; }
}
