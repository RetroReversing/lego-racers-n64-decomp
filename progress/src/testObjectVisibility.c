typedef struct { f32 x, y, z; } V;
typedef struct { u8 p[0x44]; f32 rad; } S;
typedef struct { s32 a, b; } R;
void getObjectPosition(S *, V *);
f32 getObjectRadius(S *);
s32 frustumTestSphere(V *, V *, f32);
static __inline__ f32 dist2(V *a, V *b) { f32 dx = a->x - b->x; f32 dy = a->y - b->y; f32 dz = a->z - b->z; return dx * dx + dy * dy + dz * dz; }
/* Sets result->a to whether the object is visible from viewpoint: hidden when its radius is too small for the distance,
   otherwise the frustum test decides. result->b is always cleared. */
void testObjectVisibility(S *obj, V *viewpoint, R *result) {
    V center;
    getObjectPosition(obj, &center);
    result->b = 0;
    if (obj->rad != 1e37f) {
        f32 distSq = dist2(viewpoint, &center);
        if (distSq == 0.0f || obj->rad < distSq) { result->a = 0; return; }
    }
    result->a = frustumTestSphere(viewpoint, &center, getObjectRadius(obj));
}
