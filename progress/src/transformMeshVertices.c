typedef struct { f32 x, y, z; } V; typedef struct { V p; f32 u[2]; V n; } Vt;

/* Transforms source vertices [srcStart, srcStart + count) into cache slots from dstStart,
 * applying the batch matrix (and scale when enabled), then notifies the callback. */
void transformMeshVertices(VertexBatch *batch, u32 dstStart, u32 srcStart, u32 count) {
    u32 j, e; Vt *v; V a, b;
    v = (Vt *)&batch->verts[dstStart]; j = srcStart; e = srcStart + count;

#define T1(c, k) v->p.c = a.x * batch->matrix[k] * batch->scale;
#define T2(c, d, k) v->p.c += a.d * batch->matrix[k] * batch->scale;
#define U1(P, A, c, k) v->P.c = A.x * batch->matrix[k];
#define U2(P, A, c, d, k) v->P.c += A.d * batch->matrix[k];
#define NN U1(n, b, x, 0) U1(n, b, y, 1) U1(n, b, z, 2) U2(n, b, x, y, 4) U2(n, b, y, y, 5) U2(n, b, z, y, 6) U2(n, b, x, z, 8) U2(n, b, y, z, 9) U2(n, b, z, z, 10)
#define CV(k, p) batch->source->vt[k].fn((u8 *)batch->source + batch->source->vt[k].thisAdjust, j, p);
#define TR v->p.x += batch->matrix[12]; v->p.y += batch->matrix[13]; v->p.z += batch->matrix[14];

    if (batch->useScaledTransform) {
        for (; j < e; j++, v++) { CV(6, &a) T1(x, 0) T1(y, 1) T1(z, 2) T2(x, y, 4) T2(y, y, 5) T2(z, y, 6) T2(x, z, 8) T2(y, z, 9) T2(z, z, 10) TR CV(8, &b) NN CV(7, v->u) }
    } else {
        for (; j < e; v++, j++) { CV(6, &a) U1(p, a, x, 0) U1(p, a, y, 1) U1(p, a, z, 2) U2(p, a, x, y, 4) U2(p, a, y, y, 5) U2(p, a, z, y, 6) U2(p, a, x, z, 8) U2(p, a, y, z, 9) U2(p, a, z, z, 10) TR CV(9, &v->n) CV(7, v->u) }
    }

    batch->lastBase = dstStart; batch->lastStart = srcStart; batch->lastCount = count;
    if (batch->notifyEnabled) batch->notifier->vt[3].fn((u8 *)batch->notifier + batch->notifier->vt[3].thisAdjust, batch->notifyArgs);
}
