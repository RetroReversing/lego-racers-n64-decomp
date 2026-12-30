#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
#define VS(o,vo,k) F(VR,W(o,vo),k).f((u8 *)(o) + F(VR,W(o,vo),k).d
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
typedef struct { u8 p[0x24]; VF3 n; } HT;
extern HT lastSurfaceHit; extern V3 originPoint;
void transformVec3ByMatrix(); void func_800FF2F8(); s32 findSegmentTriangleHit();
static __inline__ f32 dot(VF3 *a, VF3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void sub(VF3 *a, VF3 *b, VF3 *r) { r->x = a->x - b->x; r->y = a->y - b->y; r->z = a->z - b->z; }
static __inline__ void setHitBlock(u8 *block, s32 x) { if (x) W(block,0x20) = x; else W(block,0x20) = (s32)block + 0x14; }
static __inline__ s32 hit(u8 *surface, void *start, void *end, HT *rec, VF3 *point, s32 *triIndex, f32 *t) { setHitBlock(F(u8 *,surface,0x58), W(surface,0x5C)); return findSegmentTriangleHit(W(surface,0x58), start, end, rec, point, triIndex, t); }

/* Sweeps this frame's movement against the surface objects. On a hit, sets the hit flag and normal and returns the frames left before it (minus a margin of 5); otherwise returns 0. */
s32 stepsUntilSurfaceHit(u8 *actor, s32 steps) {
    VF3 localNormal, normal, delta, hitPoint, rayStart, rayEnd;
    s32 triIndex;
    f32 fraction, hitFraction;
    u32 i;
    s32 frames;
    u8 *surface;

    triIndex = 0;
    W(actor,0x3F0) = 0;
    transformVec3ByMatrix(actor + 0xE4, actor + 0x374, actor + 0x3A4);
    i = 0;
    hitFraction = 0.0f;
    while (1) {
        if (i >= F(u32,actor,0x158)) break;
        surface = ((u8 **)(actor + 0x14C))[i];
        VC(surface,0x24,0x68), &originPoint, &rayStart);
        VC(surface,0x24,0x68), actor + 0x3A4, &rayEnd);
        if (hit(surface, &rayStart, &rayEnd, &lastSurfaceHit, &hitPoint, &triIndex, &fraction)) {
            localNormal.x = lastSurfaceHit.n.x;
            localNormal.y = lastSurfaceHit.n.y;
            localNormal.z = lastSurfaceHit.n.z;
            VC(surface,0x24,0x70), &localNormal, &normal);
            delta.x = hitPoint.x - rayEnd.x;
            delta.y = hitPoint.y - rayEnd.y;
            delta.z = hitPoint.z - rayEnd.z;
            if (dot(&localNormal, &delta) > 0.0f)
                if (triIndex == 0 || VS(actor,0xCC,0x20), &hitPoint, triIndex, surface, &lastSurfaceHit)) {
                    hitFraction = fraction;
                    F(V3,actor,0x3E4) = *(V3 *)&normal;
                    W(actor,0x3F0) = 1;
                }
        }
        i++;
    }
    if (F(u32,actor,0x148) >= 2) {
        surface = F(u8 *,actor,0x144);
        if (hit(surface, &originPoint, actor + 0x3A4, &lastSurfaceHit, &hitPoint, &triIndex, &fraction)) {
            normal.x = lastSurfaceHit.n.x;
            normal.y = lastSurfaceHit.n.y;
            normal.z = lastSurfaceHit.n.z;
            sub(&hitPoint, (VF3 *)(actor + 0x3A4), &delta);
            if (dot(&normal, &delta) >= 0.0f)
                if (triIndex == 0 || VS(actor,0xCC,0x20), &hitPoint, triIndex, surface, &lastSurfaceHit)) {
                    hitFraction = fraction;
                    F(V3,actor,0x3E4) = *(V3 *)&normal;
                    W(actor,0x3F0) = 1;
                }
        }
    }
    if (W(actor,0x3F0)) {
        frames = (s32)(hitFraction * (f32)steps);
        if ((u32)frames < 5) frames = 0;
        else frames -= 5;
        func_800FF2F8(actor);
        return frames;
    }
    return 0;
}
