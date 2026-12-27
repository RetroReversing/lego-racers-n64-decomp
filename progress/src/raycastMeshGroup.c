typedef struct { f32 x, y, z; } Vec3;
typedef struct { Vec3 a, b, c, n; f32 d; } Triangle;
typedef struct { s32 unk00; Vec3 *verts; } Mesh;
typedef struct { u16 i0, i1, i2, i3; } TriRec;
typedef struct { Vec3 n; u16 start; u16 count; } TriGroup;
typedef struct { s32 unk00, unk04; s32 *ids; } IdMap;
typedef struct {
    s32 unk00, unk04;
    Mesh *mesh;
    s32 unk0C;
    TriRec *recs;
    s32 unk14, unk18, unk1C;
    IdMap *map;
    s32 unk24, unk28;
    Vec3 pos;
    Vec3 end;
    f32 distToStart, distToEnd;
    TriGroup *grp;
    Triangle *tr;
    Vec3 *out;
    s32 *oidx;
    f32 *ot;
} RayHitCtx;

extern Vec3 gRayDir;
extern Vec3 gEdgeBA;
extern Vec3 gEdgeBC;
extern Vec3 gNormal;

void copyVec3Alt(void *src, void *dst);
s32 isPointInTriangle(Vec3 *p, Triangle *t);
void vec3Normalize(f32 *in, f32 *out);

static __inline__ void vecSub(Vec3 *a, Vec3 *b, Vec3 *o) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; }
static __inline__ f32 vecDot(Vec3 *a, Vec3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void vecCross(Vec3 *a, Vec3 *b, Vec3 *o) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; }

/* Casts the ray from s->pos to s->end against the triangles of group s->grp. On a hit it writes the hit
   point to s->out, the hit triangle's normal and plane to s->tr, and, when set, the mapped id to s->oidx
   and the fraction along the ray to s->ot. Returns 1 on a hit, 0 otherwise. */
s32 raycastMeshGroup(RayHitCtx *s) {
    TriRec *r, *fallback, *end;
    f32 frac;
    Vec3 *verts;
    Vec3 t;

    vecSub(&s->end, &s->pos, &gRayDir);
    frac = s->distToStart / (s->distToStart + s->distToEnd);
    {
        Vec3 *o = s->out, *p = &s->pos;
        t.x = gRayDir.x * frac;
        t.y = gRayDir.y * frac;
        t.z = gRayDir.z * frac;
        o->x = p->x + t.x;
        o->y = p->y + t.y;
        o->z = p->z + t.z;
    }
    r = s->recs + s->grp->start;
    end = r + s->grp->count;
    verts = s->mesh->verts;
    copyVec3Alt(s->grp, &gNormal);
    s->tr->n.x = gNormal.x;
    s->tr->n.y = gNormal.y;
    s->tr->n.z = gNormal.z;
    fallback = 0;
    while (1) {
        if (!(r < end)) break;
        s->tr->a = verts[r->i0];
        s->tr->b = verts[r->i1];
        s->tr->c = verts[r->i2];
        if (isPointInTriangle(s->out, s->tr)) {
            vecSub(&s->tr->a, &s->tr->b, &gEdgeBA);
            vecSub(&s->tr->c, &s->tr->b, &gEdgeBC);
            vecCross(&gEdgeBC, &gEdgeBA, &gNormal);
            if (vecDot(&gNormal, &gRayDir) > 0.0f) {
                fallback = r;
            } else {
                vec3Normalize((f32 *)&gNormal, (f32 *)&gNormal);
                s->tr->n.x = gNormal.x;
                s->tr->n.y = gNormal.y;
                s->tr->n.z = gNormal.z;
                s->tr->d = -vecDot(&gNormal, &s->tr->a);
                if (s->oidx) *s->oidx = s->map->ids[r->i3];
                if (s->ot) *s->ot = frac;
                return 1;
            }
        }
        r++;
    }
    if (fallback) {
        s->tr->a = verts[fallback->i0];
        s->tr->b = verts[fallback->i1];
        s->tr->c = verts[fallback->i2];
        vec3Normalize((f32 *)&gNormal, (f32 *)&gNormal);
        s->tr->n.x = gNormal.x;
        s->tr->n.y = gNormal.y;
        s->tr->n.z = gNormal.z;
        s->tr->d = -vecDot(&gNormal, &s->tr->a);
        if (s->oidx) *s->oidx = s->map->ids[fallback->i3];
        if (s->ot) *s->ot = frac;
        return 1;
    }
    return 0;
}
