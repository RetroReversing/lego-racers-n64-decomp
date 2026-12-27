typedef struct { f32 x, y, z; } V;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { s32 x0; u32 flags; } TrailMaterial;
typedef struct {
    char p[0x14]; TrailMaterial *material; char q[0xd4 - 0x18];
    u32 vertexCount; f32 stepT; char r[4]; u32 pointCount; char s[0x13c - 0xe4];
    u32 maxVertices; char t[0x14]; V lastPos; C4 colorMain, colorPos, colorNeg;
} TrailState;

f32 sqrtf(f32); void stepTrackFollower(TrailState *, V *); void emitVertexBatch(TrailState *, V *, C4 *, u32, u32); void appendStripTriangles(TrailState *); void flushTileLoads(TrailState *); void updateTrackPoint(TrailState *, V *); void lerpPosAndColor(TrailState *, V *, V *, C4 *, C4 *, f32, V *, C4 *);
static __inline__ f32 distSq(V *a, V *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return x * x + y * y + z * z; }

/* Extends a trail towards point p: with fewer than two track points it steps the follower, otherwise it emits a curved strip from the last point to p, offset sideways by w. */
void emitTrailCurve(TrailState *o, V *p, f32 w) {
    V ctl, res, org, p1, p2, end; C4 k1, k2, kc, kr; f32 d, t, halfLen, len; u32 i;
    if (o->pointCount < 2) { stepTrackFollower(o, p); return; }
    d = distSq(p, &o->lastPos); if (d < 0.02f) return; org.x = 0.0f; org.y = 0.0f; org.z = 0.0f; len = sqrtf(d);
    end.x = len; end.y = 0.0f; end.z = 0.0f; halfLen = len * 0.5f;
    if (w > 0.0f) kc = o->colorPos; else kc = o->colorNeg;
    ctl.x = halfLen; ctl.y = w; ctl.z = 0.0f; i = 0; t = 0.0f;
    while (1) { if (i >= o->pointCount - 1) break; t += o->stepT; lerpPosAndColor(o, &org, &ctl, &o->colorMain, &kc, t, &p1, &k1); lerpPosAndColor(o, &ctl, &end, &kc, &o->colorMain, t, &p2, &k2); lerpPosAndColor(o, &p1, &p2, &k1, &k2, t, &res, &kr);
        emitVertexBatch(o, &res, &kr, o->vertexCount, i); appendStripTriangles(o); if (o->material->flags & 8) { o->vertexCount++; if (o->vertexCount > o->maxVertices) { emitVertexBatch(o, &res, &kr, 0, i); o->vertexCount = 1; } } i++; }
    emitVertexBatch(o, &end, &o->colorMain, o->vertexCount, i); appendStripTriangles(o); if (o->material->flags & 8) { o->vertexCount++; if (o->vertexCount > o->maxVertices) o->vertexCount = 1; } flushTileLoads(o); updateTrackPoint(o, p);
}
