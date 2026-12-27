typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { s16 x, y, z, u, v; s8 r, g, b; } VtxEntry;
typedef struct { s32 a[2]; VE *vt; VtxEntry *xc; s32 count; } VertexCache;
extern s32 positionMatchThresholdSq, uvMatchThresholdSq, gOverlayState;
static __inline__ s32 sq(s32 a, s32 b) { return (a - b) * (a - b); }
static __inline__ s32 uvDistSq(VtxEntry *a, VtxEntry *b) { s32 t, r; t = a->u; r = sq(t, b->u); t = a->v; return r + sq(t, b->v); }
static __inline__ s32 colorDistSq(VtxEntry *a, VtxEntry *b) { s32 t, r, q; t = a->r; r = sq(t, b->r); t = a->g; q = sq(t, b->g); t = a->b; return r + q + sq(t, b->b); }
static __inline__ VtxEntry *lastEntry(VertexCache *cache) { return &cache->xc[cache->count]; }

/* Returns the index of an existing vertex entry close to the new one (position, uv and color), or appends a new entry and returns its index. */
s32 findOrAddVertexEntry(VertexCache *cache, s32 r, s32 g, s32 b) {
    VtxEntry *e, *end;
    cache->vt[10].f((char *)cache + cache->vt[10].d, cache->count, r);
    cache->vt[11].f((char *)cache + cache->vt[11].d, cache->count, g);
    cache->vt[12].f((char *)cache + cache->vt[12].d, cache->count, b);
    end = lastEntry(cache);
    e = cache->xc;
    for (; e < end; e++) {
        if (sq(e->x, end->x) + sq(e->y, end->y) + sq(e->z, end->z) <= positionMatchThresholdSq && uvDistSq(e, end) <= uvMatchThresholdSq && colorDistSq(e, end) <= gOverlayState)
            return e - cache->xc;
    }
    return cache->count++;
}
