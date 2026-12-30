#define S(p,o) (*(s32*)((u8*)(p)+(o)))
#define F(p,o) (*(f32*)((u8*)(p)+(o)))
#define P(p,o) (*(u8**)((u8*)(p)+(o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 p[0x24]; V3 n; u8 q[8]; } H;
f32 sqrtf(f32); f32 getObjectRadius(); s32 sweepAndNotify(); void vec3Normalize();
static __inline__ void add(V3 *a, V3 *b, V3 *o) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; }
static __inline__ void sub(V3 *a, V3 *b, V3 *o) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; }
static __inline__ void scl(V3 *a, f32 k, V3 *o) { o->x = a->x * k; o->y = a->y * k; o->z = a->z * k; }
static __inline__ void add2(V3 *a, V3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
static __inline__ void az(V3 *v, f32 z) { v->z += z; }
static __inline__ f32 dst2(V3 *a, V3 *b) { return sqrtf((a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z)); }

/* Projects four look-ahead points from the object's source point along its direction, shortened to any hit. Stores them at +0x1A8. */
void updateLookAhead(u8 *object) {
    V3 origin, tip, hitPoint, dir;
    H hitRec;
    V3 offset;
    f32 length;
    u32 i;

    *(I3*)&origin = *(I3*)P(object,0x244);
    az(&origin, 3.0f);
    *(I3*)&dir = *(I3*)(P(object,0x244) + 0x18);
    {
        f32 ratio;
        if (S(object,4) == 2) {
            ratio = 1.0f - (f32)S(object,8) / 500.0f;
            F(object,0x238) = ratio * 50.0f;
        } else if (S(object,4) == 4) {
            ratio = (f32)S(object,8) / 500.0f;
            F(object,0x238) = ratio * 50.0f;
        } else F(object,0x238) = 50.0f;
    }
    length = F(object,0x238) * 4.0f;
    scl(&dir, length, &offset);
    add(&origin, &offset, &tip);
    if (S(object,0x28)) {
        u8 *o = P(P(object,0x28),0x5C);
        f32 r;
        VC(o,0x24,2), &tip);
        sub(&tip, &origin, &dir);
        vec3Normalize(&dir, &dir);
        length = dst2(&origin, &tip);
        r = getObjectRadius(P(object,0x28) + 0x1C);
        if (length > r) length -= r;
        F(object,0x238) = length * 0.25f;
    } else if (sweepAndNotify(S(object,0x20), &origin, &tip, &hitRec, &hitPoint)) {
        F(object,0x238) = dst2(&origin, &hitPoint) * 0.25f;
    }
    scl(&dir, F(object,0x238), &dir);
    i = 0;
    while (1) {
        if (i >= 4) break;
        add2(&origin, &dir);
        ((I3*)(object + 0x1A8))[i] = *(I3*)&origin;
        i++;
    }
}
