typedef struct { f32 x, y, z; } V; typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { s32 a, b; VE *vt; } VertexBuffer; typedef struct { V pos; s32 xc; } BatchPoint; typedef struct { u8 a, b, c, d; } BatchTri;
typedef struct { s32 a, b; VertexBuffer *vbuf; BatchTri *tris; char p[0xa4 - 0x10]; u32 maxTris, batchVertStart, batchTriStart, vertCount, triCount, xb8, idxCount, batchTriCount; char q[0xfc - 0xc4]; V origin; char r[0x20]; s32 color; } VertexBatch;
extern void flushBatchTriangles(VertexBatch *);
#define ADD_POINT(p)  t.x = ((p)->pos.x - batch->origin.x) * 32.0f; t.y = ((p)->pos.y - batch->origin.y) * 32.0f; t.z = ((p)->pos.z - batch->origin.z) * 32.0f; batch->vbuf->vt[10].f((char *)batch->vbuf + batch->vbuf->vt[10].d, batch->vertCount, &t); batch->vbuf->vt[13].f((char *)batch->vbuf + batch->vbuf->vt[13].d, batch->vertCount, &batch->color); batch->vbuf->vt[11].f((char *)batch->vbuf + batch->vbuf->vt[11].d, batch->vertCount++, &(p)->xc); 

/* Appends one triangle to the batch: transforms its three points into vertex-buffer vertices, and
   flushes the pending run of triangles every ten. */
void addBatchTriangle(VertexBatch *batch, BatchPoint *a, BatchPoint *b, BatchPoint *c) { V t; if (batch->triCount < batch->maxTris) { BatchTri *f; if (batch->batchTriCount >= 10) { flushBatchTriangles(batch); batch->idxCount = 0; batch->batchTriCount = 0; batch->batchVertStart = batch->vertCount; batch->batchTriStart = batch->triCount; } ADD_POINT(a) ADD_POINT(b) ADD_POINT(c) f = &batch->tris[batch->triCount++]; batch->batchTriCount++; f->b = batch->idxCount++; f->c = batch->idxCount++; f->d = batch->idxCount++; } }
