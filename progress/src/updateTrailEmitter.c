typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { f32 x, y, z; } V;
typedef struct TrailPoint { char p[0x30]; struct TrailPoint *chain, *next; } TrailPoint;
typedef struct { char p[0x84]; f32 maxDistSq; } TrailCull;
typedef struct { char p[0x20]; s32 *cmds; char q[0x14]; s32 dirty; VT *v; } TrailMesh;
typedef struct { char p[0xc]; VT *v; } ModelPart;
typedef struct { char p[8]; ModelPart **parts; char q[0x120]; VT *v; } Model;
typedef struct { char p[4]; TrailMesh *mesh; s32 meshVtxBase, meshIdxBase; TrailCull cull; char q[8]; s32 bufSize; char q2[0x10]; TrailPoint *points; s32 flags; char q3[0x1c]; f32 widthScale, heightScale; char q4[0xc]; V upDir, sideDir, widthVec, heightVec; s32 vtxColor, x120, stripStart, x128, vtxCursor, idxCursor, cmdCursor, baseVtx, stripVerts, x140, bufBase; } TrailEmitter;
void ageTrailNodes(TrailEmitter *, s32); void readObjectPosition(TrailCull *, V *);
void beginTrailStrip(TrailEmitter *, TrailPoint *); void emitTrailSegment(TrailEmitter *, TrailPoint *); void flushTrailStrip(TrailEmitter *);
static __inline__ void scale(V *o, V *a, f32 f) { o->x = a->x * f; o->y = a->y * f; o->z = a->z * f; }

/* Per-frame update of a ribbon trail attached to a model: if the emitter is active and the model
   is within cull range, refresh the width/height vectors from the part's direction vectors, reset
   the strip cursors, then emit the quads of every point chain that is due. */
void updateTrailEmitter(TrailEmitter *trail, Model *model) {
    V partPos, cullCenter;
    s32 skip;
    TrailCull *cull;
    ModelPart **parts;
    TrailPoint *point;
    s32 *meshWords;

    skip = !({ s32 z = trail->flags & 1; z; }) || !({ s32 z = trail->flags & 2; z; }) || trail->points == 0;
    if (skip) return;
    if (trail->flags & 8) ageTrailNodes(trail, 0);
    cull = &trail->cull;
    trail->flags |= 8;
    parts = model->parts;
    readObjectPosition(cull, &cullCenter);
    { V *pa = &partPos; f32 dx, dy, dz; VC(parts[0], v, 17), pa);
      dx = pa->x - cullCenter.x; dy = pa->y - cullCenter.y; dz = pa->z - cullCenter.z;
      if (cull->maxDistSq < dx * dx + dy * dy + dz * dz) return; }
    { V *pSide = &trail->sideDir, *pUp; VC(parts[0], v, 13), pSide);
      pUp = &trail->upDir; VC(parts[0], v, 14), pUp);
      scale(&trail->widthVec, pSide, trail->widthScale);
      scale(&trail->heightVec, pUp, trail->heightScale); }

    trail->x120 = 0;
    trail->cmdCursor = 0;
    trail->x140 = trail->bufBase;
    trail->vtxCursor = trail->bufBase;
    trail->stripStart = trail->bufBase;
    if (trail->bufBase == 0) trail->bufBase = trail->bufSize * 2;
    else trail->bufBase = 0;
    trail->idxCursor = 0;
    trail->x128 = 0;
    trail->baseVtx = 0;
    trail->stripVerts = 0;

    VC(trail->mesh, v, 11), &trail->meshVtxBase);
    VC(trail->mesh, v, 13), &meshWords);
    trail->meshIdxBase = meshWords[2];

    point = trail->points;
    W(point != 0) {
        TrailPoint *chain = point->chain, *nextPoint = point->next;
        if (chain) {
            beginTrailStrip(trail, chain);
            do {
                if (point->chain == chain) {
                    emitTrailSegment(trail, point);
                    point->chain = 0;
                }
                point = point->next;
            } while (point);
        }
        point = nextPoint;
    }

    if (trail->stripVerts) flushTrailStrip(trail);
    { TrailMesh *m = trail->mesh; m->cmds[trail->cmdCursor] = 0x60000000; m->dirty = 1; }
    VC(trail->mesh, v, 14), 0);
    VC(trail->mesh, v, 12), 0, 0);
    VC(model, v, 35), &trail->cull);
}
