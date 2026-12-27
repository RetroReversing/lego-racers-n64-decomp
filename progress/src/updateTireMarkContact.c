typedef struct { s16 d, i; s32 (*f)(); } VtEntry;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s32 a[2]; VtEntry *vt; } TrailPoints;
typedef struct { u8 pad00[0x3C]; VtEntry *vt; } TrailModel;
typedef struct { s32 unk00; TrailModel *model; u8 pad08[0x90]; u32 pointCount; } TrailState;
typedef struct { s32 unk00; TrailModel *model; u8 pad08[0xB0 - 8]; s32 pointEnd; u8 padB4[0x10]; s32 pointStart; u8 padC8[0x130 - 0xC8]; TrailState trails[3]; u8 padTail[0x334 - 0x130 - 0x9C * 3]; s32 activeTrail; f32 radius; u8 flags; } TireMarkSet;
#define VT_CALL(obj, slot) (obj)->vt[slot].f((u8 *)(obj) + (obj)->vt[slot].d
static __inline__ f32 distanceSquared(Vec3 *a, Vec3 *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return x * x + y * y + z * z; }

/* Checks the points of the newest tire-mark trail against the other trail's points within a radius, copies the close points across and sets the trails' flags. */
void updateTireMarkContact(TireMarkSet *set) {
    Vec3 pointA, pointB;
    TrailPoints *trailA, *trailB;
    s32 hits = 0;
    u32 i, j;
    f32 radiusSq;
    TrailModel *modelA, *modelB;
    s32 idx;

    if (set->activeTrail == 0 && !(set->flags & 4)) return;
    radiusSq = set->radius * 0.25f;
    modelA = set->model;
    idx = set->activeTrail ? set->activeTrail - 1 : 2;
    modelB = set->trails[idx].model;
    VT_CALL(modelA, 11), &trailA);
    VT_CALL(modelB, 11), &trailB);
    i = 0;
    while (1) {
        if (i >= set->trails[idx].pointCount) break;
        VT_CALL(trailB, 6), i, &pointB);
        j = 0;
        while (1) {
            if (j >= (u32)(set->pointEnd - set->pointStart)) break;
            VT_CALL(trailA, 6), j, &pointA);
            if (distanceSquared(&pointA, &pointB) < radiusSq) {
                VT_CALL(trailA, 10), j, &pointB);
                hits++;
            }
            j++;
        }
        i++;
    }
    if (hits) VT_CALL(modelA, 12), 1, 0);
    else VT_CALL(modelA, 12), 0, 0);
    VT_CALL(modelB, 12), 0, 0);
}
