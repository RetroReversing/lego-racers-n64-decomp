typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p[0x24]; VE *vt; u8 q[0x78 - 0x28]; void *m[3]; f32 rad[3]; } S;
typedef struct { s32 a, b; } R;
void getObjectPosition(S *, V *);
f32 getObjectRadius(S *);
s32 frustumTestSphere(V *, V *, f32);
static __inline__ f32 dist2(V *a, V *b) { f32 dx = a->x - b->x; f32 dy = a->y - b->y; f32 dz = a->z - b->z; return dx * dx + dy * dy + dz * dz; }
/* Picks the LOD band for the object from its squared distance to the viewpoint, then tests its bounding sphere against the frustum. The result holds visibility (a) and the band (b). */
void testLodVisibility(S *object, V *viewPos, R *result) {
    V center;
    u32 band = 0;
    if (object->rad[0] != 1e37f) {
        f32 distSq;
        object->vt[2].f((u8 *)object + object->vt[2].d, &center);
        distSq = dist2(viewPos, &center);
        if (object->rad[0] < distSq) {
            do {
                band++;
                if (band >= 3) { result->a = 0; return; }
            } while (object->rad[band] < distSq);
        }
    }
    result->b = band;
    if (object->m[band] == 0) { result->a = 0; return; }
    getObjectPosition(object, &center);
    result->a = frustumTestSphere(viewPos, &center, getObjectRadius(object));
}
