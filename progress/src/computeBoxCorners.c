typedef struct { f32 x, y, z; } Vec3;
typedef struct { char pad[0xcc]; Vec3 axisA, axisB, axisC, origin; char pad2[0x20]; f32 extentA, extentB, extentC; } OrientedBox;
extern Vec3 gBoxCorners[5];
static __inline__ void vecScale(Vec3 *v, f32 s, Vec3 *r) { r->x = v->x * s; r->y = v->y * s; r->z = v->z * s; }
static __inline__ void vecAdd(Vec3 *a, Vec3 *b, Vec3 *r) { r->x = a->x + b->x; r->y = a->y + b->y; r->z = a->z + b->z; }
static __inline__ void vecSub(Vec3 *a, Vec3 *b, Vec3 *r) { r->x = a->x - b->x; r->y = a->y - b->y; r->z = a->z - b->z; }
static __inline__ void vecAddTo(Vec3 *a, Vec3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
/* Fills gBoxCorners[0..4] with the box origin followed by its four corners, from the three scaled axes. */
void computeBoxCorners(OrientedBox *box) { Vec3 halfA, halfB, halfC, p; f32 scaleA = box->extentA * 0.5f, scaleB = box->extentB * 0.5f; vecScale(&box->axisA, scaleA, &halfA); vecScale(&box->axisB, scaleB, &halfB); vecScale(&box->axisC, box->extentC, &halfC); gBoxCorners[0] = box->origin; vecSub(&box->origin, &halfB, &p); vecAddTo(&p, &halfC); vecSub(&p, &halfA, &gBoxCorners[1]); vecAdd(&p, &halfA, &gBoxCorners[2]); vecAdd(&box->origin, &halfB, &p); vecSub(&p, &halfA, &gBoxCorners[3]); vecAdd(&p, &halfA, &gBoxCorners[4]); }
