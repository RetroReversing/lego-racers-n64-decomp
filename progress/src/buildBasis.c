typedef struct { f32 x, y, z; } Vec3;
typedef struct { char pad[0x168]; Vec3 axisX, axisZ, axisY; } Basis;

void vec3Normalize(Vec3 *, Vec3 *);
static __inline__ f32 vec3Dot(Vec3 *a, Vec3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void vec3Scale(Vec3 *o, Vec3 *a, f32 s) { o->x = a->x * s; o->y = a->y * s; o->z = a->z * s; }
static __inline__ void vec3Sub(Vec3 *o, Vec3 *a, Vec3 *b) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; }
static __inline__ void vec3Cross(Vec3 *o, Vec3 *a, Vec3 *b) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; }
static __inline__ void vec3RejectFrom(Vec3 *o, Vec3 *a, Vec3 *b) { Vec3 n, p; vec3Normalize(b, &n); vec3Scale(&p, &n, vec3Dot(a, &n)); vec3Sub(o, a, &p); }

/* Builds an orthonormal basis: axisX is the normalized forward vector, axisY is the up vector
 * with its forward component removed and normalized, and axisZ = axisY x axisX. */
void buildBasis(Basis *t, Vec3 *forward, Vec3 *up) {
    Vec3 x, z, y;
    vec3Normalize(forward, &x);
    vec3RejectFrom(&y, up, forward);
    vec3Normalize(&y, &y);
    vec3Cross(&z, &y, &x);
    t->axisX.x = x.x; t->axisX.y = x.y; t->axisX.z = x.z;
    t->axisZ.x = z.x; t->axisZ.y = z.y; t->axisZ.z = z.z;
    t->axisY.x = y.x; t->axisY.y = y.y; t->axisY.z = y.z;
}
