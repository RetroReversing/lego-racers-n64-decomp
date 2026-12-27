typedef struct { f32 x, y, z; } Vec3;
typedef struct { u32 duration; Vec3 pts[5]; Vec3 end; } PathSegment;
typedef struct {
    u8 pad0[0x98];
    u8 flags, pad99[3];
    u32 startThreshold, maxStep;
    s32 endIndex, curIndex, padAC, padB0;
    u32 segCount, pointCount;
    u8 padC0[0x1C];
    PathSegment segments[1];
} KeyframePath;

static __inline__ void vecAdd(Vec3 *dst, Vec3 *src) { dst->x += src->x; dst->y += src->y; dst->z += src->z; }
static __inline__ Vec3 *vecSub(Vec3 *r, Vec3 *a, Vec3 *b) { r->x = a->x - b->x; r->y = a->y - b->y; r->z = a->z - b->z; return r; }
static __inline__ Vec3 *vecScale(Vec3 *r, Vec3 *a, f32 k) { r->x = a->x * k; r->y = a->y * k; r->z = a->z * k; return r; }
static __inline__ void vecAddScaled(Vec3 *dst, Vec3 *scratch, Vec3 *dir, f32 k) { vecScale(scratch, dir, k); vecAdd(dst, scratch); }
#define STEP_TOWARD(next, cur, frac) vecSub(&diff, &(next), &(cur)); vecAddScaled(&(cur), &scaled, &diff, frac)

/* Advances a keyframed path by dt: walks forward through its segments and blends the current segment's points toward the next. */
void advanceKeyframePath(KeyframePath *path, u32 dt) {
    u32 pathTime, nextIndex, step;
    s32 index; f32 frac; Vec3 diff, scaled;

    pathTime = 0;
    { s32 n = path->segCount; index = path->curIndex; do { index++; if (index == n) index = 0; pathTime += path->segments[index].duration; } while (index != path->endIndex); }
    if (!(path->flags & 0x10)) { if (pathTime > path->startThreshold) path->flags |= 0x10; if (!(path->flags & 0x10)) return; }
    while (1) {
        if (!dt) return;
        if (path->maxStep < dt) { step = path->maxStep; dt -= step; } else { step = dt; dt = 0; }
        nextIndex = (path->curIndex + 1) % path->segCount;
        if (step) {
            if (step >= path->segments[nextIndex].duration) {
                step -= path->segments[nextIndex].duration; path->segments[nextIndex].duration = 0;
                path->curIndex++; if (path->curIndex == path->segCount) path->curIndex = 0;
                nextIndex = (path->curIndex + 1) % path->segCount;
            }
            pathTime = 0;
            { s32 n = path->segCount; index = path->curIndex; do { index++; if (index == n) index = 0; pathTime += path->segments[index].duration; } while (index != path->endIndex); }
            if (step && pathTime) {
                if (step > path->segments[nextIndex].duration) step = path->segments[nextIndex].duration - 1;
                frac = (f32)(s32)step / (f32)(s32)path->segments[nextIndex].duration;
                path->segments[nextIndex].duration -= step;
                index = 0;
                while (1) { if ((u32)index >= path->pointCount) break; STEP_TOWARD(path->segments[nextIndex].pts[index], path->segments[path->curIndex].pts[index], frac); index++; }
                STEP_TOWARD(path->segments[nextIndex].end, path->segments[path->curIndex].end, frac);
            }
        }
        if ((path->flags & 2) && (path->curIndex == path->endIndex || pathTime == 0)) { path->flags = 0; return; }
    }
}
