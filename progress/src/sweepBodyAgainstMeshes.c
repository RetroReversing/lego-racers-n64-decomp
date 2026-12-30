#define WORD_AT(p, o) (*(s32 *)((u8 *)(p) + (o)))
#define PTR_AT(p, o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { s16 delta; s16 index; s32 (*fn)(); } VtblSlot;
#define VTBL_AT(o, vo) ((VtblSlot *)WORD_AT(o, vo))
#define VTBL_CALL(o, vo, k) VTBL_AT(o, vo)[k].fn((u8 *)(o) + VTBL_AT(o, vo)[k].delta
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad[0x24]; V3 n; } HitRec;
typedef struct SweepBody {
    u8 pad000[0x140];
    u8 *listA[2];
    s32 countA;
    u8 *listB[3];
    s32 countB;
    u8 pad15C[0x218];
    V3 offsets[4];
    V3 points[4];
    s32 pointHit[4];
    V3 bestNormal;
    s32 hitCount;
} SweepBody;
extern HitRec D_80132E70;
extern V3 originPoint[];
void transformVec3ByMatrix(), resetBodyState();
s32 findSegmentTriangleHit();
static __inline__ s32 sweepSegment(u8 *o, V3 *a, V3 *b, HitRec *h, V3 *q, s32 *s, f32 *f) { s32 r = WORD_AT(o, 0x5C); u8 *m = PTR_AT(o, 0x58); if (r) WORD_AT(m, 0x20) = r; else WORD_AT(m, 0x20) = (s32)m + 0x14; return findSegmentTriangleHit(WORD_AT(o, 0x58), a, b, h, q, s, f); }
static __inline__ void vsub(V3 *a, V3 *b, V3 *o) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; }
static __inline__ f32 vdot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ f32 pointDistSq(V3 *a, V3 *b) { return (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z); }
static __inline__ void copyHitNormal(HitRec *h, V3 *o) { o->x = h->n.x; o->y = h->n.y; o->z = h->n.z; }
static __inline__ void toLocalPoint(u8 *o, SweepBody *a, u32 i, V3 *b) { VTBL_CALL(o, 0x24, 13), &a->points[i], b); }
static __inline__ void toWorldNormal(u8 *o, V3 *a, V3 *b) { VTBL_CALL(o, 0x24, 14), a, b); }
static __inline__ s32 bodyAcceptsHit(u8 *a, V3 *q, s32 s, u8 *o, HitRec *h) { return VTBL_CALL(a, 0xCC, 4), q, s, o, h); }
/* Sweeps each of the body's four points against the meshes in its two lists; keeps the nearest hit and, on any hit, resets the body and returns the impact frame. */
u32 sweepBodyAgainstMeshes(SweepBody *body, s32 frameTime, s32 skipFirstList) {
    u8 *obj;
    V3 segStart, segEnd, hitPoint, hitNormal, worldNormal, offset;
    s32 hitSurface;
    f32 hitT;
    f32 bestDistSq = -1e37f, bestT = 0.0f;
    u32 i, j;
    hitSurface = 0;
    body->hitCount = 0;
    for (i = 0; i < 4; i++) {
        transformVec3ByMatrix((u8 *)body + 0xE4, &body->offsets[i], &body->points[i]);
        body->pointHit[i] = 0;
    }
    j = 0;
    while (1) {
        HitRec *hitRec = &D_80132E70;
        if (j >= (u32)body->countB) break;
        obj = body->listB[j];
        i = 0;
        while (1) {
            if (i >= 4) break;
            if (!body->pointHit[i]) {
                VTBL_CALL(obj, 0x24, 13), &originPoint[i], &segStart);
                toLocalPoint(obj, body, i, &segEnd);
                if (sweepSegment(obj, &segStart, &segEnd, &D_80132E70, &hitPoint, &hitSurface, &hitT)) {
                    copyHitNormal(hitRec, &hitNormal);
                    toWorldNormal(obj, &hitNormal, &worldNormal);
                    vsub(&hitPoint, &segEnd, &offset);
                    if (vdot(&hitNormal, &offset) > 0.0f) {
                        if (!hitSurface || bodyAcceptsHit((u8 *)body, &hitPoint, hitSurface, obj, hitRec)) {
                            f32 distSq = pointDistSq(&segEnd, &hitPoint);
                            if (distSq > bestDistSq) {
                                bestDistSq = distSq;
                                *(IntVec3 *)&body->bestNormal = *(IntVec3 *)&worldNormal;
                                body->pointHit[i] = 1;
                                body->hitCount++;
                                bestT = hitT;
                            }
                        }
                    }
                }
            }
            i++;
        }
        j++;
    }
    j = 0;
    while (1) {
        HitRec *hitRec = &D_80132E70;
        if (j >= (u32)body->countA) break;
        if (!skipFirstList) {
            skipFirstList = 1;
        } else {
            obj = body->listA[j];
            i = 0;
            while (1) {
                if (i >= 4) break;
                if (!body->pointHit[i]) {
                    if (sweepSegment(obj, &originPoint[i], &body->points[i], &D_80132E70, &hitPoint, &hitSurface, &hitT)) {
                        copyHitNormal(hitRec, &worldNormal);
                        vsub(&hitPoint, &body->points[i], &offset);
                        if (vdot(&worldNormal, &offset) >= 0.0f) {
                            if (!hitSurface || bodyAcceptsHit((u8 *)body, &hitPoint, hitSurface, obj, hitRec)) {
                                f32 distSq = pointDistSq(&body->points[i], &hitPoint);
                                if (distSq > bestDistSq) {
                                    bestDistSq = distSq;
                                    *(IntVec3 *)&body->bestNormal = *(IntVec3 *)&worldNormal;
                                    body->pointHit[i] = 1;
                                    body->hitCount++;
                                    bestT = hitT;
                                }
                            }
                        }
                    }
                }
                i++;
            }
        }
        j++;
    }
    if (body->hitCount) {
        u32 impactFrame = (s32)(bestT * (f32)frameTime);
        if (impactFrame < 5) impactFrame = 0; else impactFrame -= 5;
        resetBodyState(body);
        return impactFrame;
    }
    return 0;
}
