#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { f32 x, y, z, d; } FrustumPlane;
typedef struct { char unk0[0x6c]; FrustumPlane planes[6]; } Frustum;
/* Tests a bounding sphere against the six frustum planes. Returns 0 when the sphere is fully
 * outside any plane, 2 when it is fully inside all of them, and 1 when it straddles a plane. */
s32 frustumTestSphere(Frustum *frustum, f32 *center, f32 radius) {
    s32 insideCount = 0;
    FrustumPlane *plane = frustum->planes;
    FrustumPlane *end = frustum->planes + 6;
    W(plane < end) {
        f32 dist = plane->x * center[0] + plane->y * center[1] + plane->z * center[2] + plane->d;
        if (radius < dist) {
            insideCount++;
        } else if (dist < -radius) {
            return 0;
        }
        plane++;
    }
    if (insideCount == 6) {
        return 2;
    }
    return 1;
}
