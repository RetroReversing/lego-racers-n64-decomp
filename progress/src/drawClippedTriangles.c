typedef struct { f32 x, y, z; } V3; typedef struct { f32 x, y, z, a, b; u32 fl; s32 q[2]; } V; typedef struct { u8 b[4]; } Tr; typedef struct { u8 p[0x130]; Tr *t; } S; extern V D_80132530[]; void addBatchTriangle(S *, V *, V *, V *);
static __inline__ u32 cy(f32 *p) { u32 y = *(u32 *)p; u32 a = (y & 0x80000000) >> 29, b = (0x3F800000 - y) & 0x80000000; b &= ~y; a |= b >> 28; return a; }
/* Clips triangles [first, first+n0) against the frustum planes (one flag bit per plane), skipping back-facing or fully outside ones, and emits the remaining polygons as fan triangles via addBatchTriangle. */ void drawClippedTriangles(S *o, u32 first, u32 n0) {
    Tr *k = &o->t[first], *e = &o->t[first + n0]; V *p, *q, *r; u32 all, pc, c; s32 i, m, n, pr, cnt; s32 *in, *out, *ci, *co; f32 t, y; s32 a1[16], a2[16], c1[16], c2[16];
    while (1) { if (k >= e) break;
        p = &D_80132530[k->b[1]]; q = &D_80132530[k->b[2]]; r = &D_80132530[k->b[3]];
        if (p->fl & q->fl & r->fl) { k++; continue; } if ((q->a - r->a) * (p->b - r->b) - (p->a - r->a) * (q->b - r->b) <= 0.0f) { k++; continue; } {
            all = p->fl | q->fl | r->fl;
            if (!all) { addBatchTriangle(o, p, q, r); k++; continue; } {
            n = 32; in = a1; out = a2; ci = c1; co = c2; a1[0] = k->b[1]; a1[1] = k->b[2]; a1[2] = k->b[3]; c1[0] = p->fl; c1[1] = q->fl; c1[2] = r->fl; cnt = 3; m = 0;
            if (all & 1) {  pr = cnt - 1; pc = ci[pr] & 1; i = 0;
                while (1) { if (i >= cnt) break; c = ci[i] & 1;
                    if (pc != c) { p = &D_80132530[in[pr]]; q = &D_80132530[in[i]]; r = &D_80132530[n]; y = p->a - q->a; t = p->a / y;
out[m] = n; r->a = 0;                         { V3 d, s; d.x = q->x - p->x; d.y = q->y - p->y; d.z = q->z - p->z; s.x = d.x * t; s.y = d.y * t; s.z = d.z * t; r->x = p->x + s.x; r->y = p->y + s.y; r->z = p->z + s.z; }
                        r->b = p->b + t * (q->b - p->b); co[m] = cy(&r->b); n++; m++; }
                    if (!c) { out[m] = in[i]; co[m] = ci[i]; m++; }
                    pr = i; pc = c; i++; }
                { s32 *w = in; in = out; out = w; w = ci; ci = co; co = w; } cnt = m; m = 0; }
            if (all & 2) {  pr = cnt - 1; pc = ci[pr] & 2; i = 0;
                while (1) { if (i >= cnt) break; c = ci[i] & 2;
                    if (pc != c) { p = &D_80132530[in[pr]]; q = &D_80132530[in[i]]; r = &D_80132530[n]; y = q->a - p->a; t = (1.0f - p->a) / y;
out[m] = n; r->a = 0.99f;                         { V3 d, s; d.x = q->x - p->x; d.y = q->y - p->y; d.z = q->z - p->z; s.x = d.x * t; s.y = d.y * t; s.z = d.z * t; r->x = p->x + s.x; r->y = p->y + s.y; r->z = p->z + s.z; }
                        r->b = p->b + t * (q->b - p->b); co[m] = cy(&r->b); n++; m++; }
                    if (!c) { out[m] = in[i]; co[m] = ci[i]; m++; }
                    pr = i; pc = c; i++; }
                { s32 *w = in; in = out; out = w; w = ci; ci = co; co = w; } cnt = m; m = 0; }
            if (all & 4) {  pr = cnt - 1; pc = ci[pr] & 4; i = 0;
                while (1) { if (i >= cnt) break; c = ci[i] & 4;
                    if (pc != c) { p = &D_80132530[in[pr]]; q = &D_80132530[in[i]]; r = &D_80132530[n]; y = p->b - q->b; t = p->b / y;
out[m] = n; r->b = 0;                         { V3 d, s; d.x = q->x - p->x; d.y = q->y - p->y; d.z = q->z - p->z; s.x = d.x * t; s.y = d.y * t; s.z = d.z * t; r->x = p->x + s.x; r->y = p->y + s.y; r->z = p->z + s.z; }
                        r->a = p->a + t * (q->a - p->a); co[m] = 0; n++; m++; }
                    if (!c) { out[m] = in[i]; co[m] = ci[i]; m++; }
                    pr = i; pc = c; i++; }
                { s32 *w = in; in = out; out = w; w = ci; ci = co; co = w; } cnt = m; m = 0; }
            if (all & 8) {  pr = cnt - 1; pc = ci[pr] & 8; i = 0;
                while (1) { if (i >= cnt) break; c = ci[i] & 8;
                    if (pc != c) { p = &D_80132530[in[pr]]; q = &D_80132530[in[i]]; r = &D_80132530[n]; y = q->b - p->b; t = (1.0f - p->b) / y;
out[m] = n; r->b = 0.99f;                         { V3 d, s; d.x = q->x - p->x; d.y = q->y - p->y; d.z = q->z - p->z; s.x = d.x * t; s.y = d.y * t; s.z = d.z * t; r->x = p->x + s.x; r->y = p->y + s.y; r->z = p->z + s.z; }
                        r->a = p->a + t * (q->a - p->a); co[m] = 0; n++; m++; }
                    if (!c) { out[m] = in[i]; co[m] = ci[i]; m++; }
                    pr = i; pc = c; i++; }
                { s32 *w = in; in = out; out = w; w = ci; ci = co; co = w; } cnt = m; m = 0; }
            p = &D_80132530[in[0]]; for (i = 1; i < cnt - 1; i++) addBatchTriangle(o, p, &D_80132530[in[i]], &D_80132530[in[i + 1]]);
            } }
        k++; }
}
