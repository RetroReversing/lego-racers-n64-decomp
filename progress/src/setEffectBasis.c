typedef struct { f32 x, y, z; } Vec3;
typedef struct { char p[0xcc]; Vec3 right, up, forward; } EffectBasis;
extern void vec3Normalize(Vec3 *, Vec3 *);
static __inline__ void cross(Vec3 *a, Vec3 *b, Vec3 *r) { r->x = a->y * b->z - a->z * b->y; r->y = a->z * b->x - a->x * b->z; r->z = a->x * b->y - a->y * b->x; }
static __inline__ f32 dot(Vec3 *a, Vec3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }

/* Builds an orthonormal basis: forward is the normalised dir, up is upHint made perpendicular to it, and right is up x forward. */
void setEffectBasis(EffectBasis *basis, Vec3 *dir, Vec3 *upHint) {
    Vec3 projection;
    vec3Normalize(dir, &basis->forward);
    { f32 s = dot(upHint, &basis->forward); Vec3 *vec = &basis->forward; projection.x = vec->x * s; projection.y = vec->y * s; projection.z = vec->z * s; }
    { Vec3 *vec = &basis->up; vec->x = upHint->x - projection.x; vec->y = upHint->y - projection.y; vec->z = upHint->z - projection.z; }
    vec3Normalize(&basis->up, &basis->up);
    cross(&basis->up, &basis->forward, &basis->right);
}
