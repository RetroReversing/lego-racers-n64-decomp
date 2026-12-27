typedef struct { f32 x, y, z; } Vec3;
typedef struct { s16 delta; s16 index; s32 (*fn)(); } VtEntry;
typedef struct { char pad00[0x14]; s32 mt[3]; void *table; } HitQuery;
typedef struct { char pad00[0x24]; VtEntry *vt; char pad28[0x30]; HitQuery *query; void *tableOverride; u32 flags; } Obj;
typedef struct { char pad00[0x60]; u32 count; char pad64[0x40]; Obj *objs; } ObjList;
typedef struct { ObjList *list; s32 a, b; Obj *root; } Scene;
typedef struct { char pad00[0x10]; s32 id; } HitId;
typedef struct { char pad00[0x24]; Vec3 normal; f32 dist; } HitRec;

extern void vec3Normalize(Vec3 *, Vec3 *), getObjectPosition(Obj *, Vec3 *);
extern f32 getObjectRadius(Obj *), sqrtf(f32);
extern s32 findSegmentTriangleHit(HitQuery *, Vec3 *, Vec3 *, HitRec *, Vec3 *, HitId **, s32);

#define OBJ_VCALL(obj, slot, in, out) ((obj)->vt[slot].fn((char *)(obj) + (obj)->vt[slot].delta, in, out))
#define OBJ_TO_LOCAL(obj, in, out) OBJ_VCALL(obj, 13, in, out)
#define OBJ_TO_WORLD(obj, in, out) OBJ_VCALL(obj, 12, in, out)
#define OBJ_DIR_TO_WORLD(obj, in, out) OBJ_VCALL(obj, 14, in, out)

static __inline__ void vecSub(Vec3 *a, Vec3 *b, Vec3 *r) { r->x = a->x - b->x; r->y = a->y - b->y; r->z = a->z - b->z; }
static __inline__ f32 vecDot(Vec3 *a, Vec3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ f32 distSquared(Vec3 *a, Vec3 *b) { return (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z); }

static __inline__ s32 testObjectHit(Obj *obj, Vec3 *a, Vec3 *b, HitRec *rec, Vec3 *out, HitId **id) {
    HitQuery *query = obj->query;
    if (obj->tableOverride) query->table = obj->tableOverride;
    else query->table = query->mt;
    return findSegmentTriangleHit(obj->query, a, b, rec, out, id, 0);
}

/* Sweeps a sphere from start to end against the scene's objects and their triangle meshes. On a hit it writes the contact point, the surface normal, the plane distance and the hit id. */
s32 sweepSphereHit(Scene *scene, Vec3 *start, Vec3 *end, HitRec *rec, Vec3 *outPoint, s32 *outId) {
    Vec3 p0, p1, q, c, n, n2, d, e;
    HitId *id;
    f32 len, r2, t, k;
    u32 i;

    vecSub(end, start, &d);
    len = distSquared(&d, &d);
    vec3Normalize(&d, &d);
    i = 0;
    while (1) {
        Obj *m;
        if (i >= scene->list->count) break;
        m = &scene->list->objs[i];
        if (m->flags & 1) {
            getObjectPosition(m, &c);
            r2 = getObjectRadius(m);
            r2 *= r2;
            vecSub(&c, start, &e);
            t = vecDot(&d, &e);
            k = r2 - (vecDot(&e, &e) - t * t);
            if (!(k <= 0.0f)) {
                {
                    f32 u = t - sqrtf(k);
                    u *= u;
                    if (!(len < u)) {
                        OBJ_TO_LOCAL(m, start, &p0);
                        OBJ_TO_LOCAL(m, end, &p1);
                        if (testObjectHit(m, &p0, &p1, rec, &q, &id)) {
                            OBJ_TO_WORLD(m, &q, outPoint);
                            n.x = rec->normal.x;
                            n.y = rec->normal.y;
                            n.z = rec->normal.z;
                            OBJ_DIR_TO_WORLD(m, &n, &n2);
                            rec->normal.x = n2.x;
                            rec->normal.y = n2.y;
                            rec->normal.z = n2.z;
                            rec->dist = -vecDot(&rec->normal, outPoint);
                            if (outId) *outId = id->id;
                            return 1;
                        }
                    }
                }
            }
        }
        i++;
    }
    if (testObjectHit(scene->root, start, end, rec, outPoint, &id)) {
        if (outId) *outId = id->id;
        return 1;
    }
    return 0;
}
