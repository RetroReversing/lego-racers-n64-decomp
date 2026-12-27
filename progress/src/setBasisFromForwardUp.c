typedef struct { f32 x, y, z; } V;
typedef struct { u8 p[0x10]; V a; f32 w; V b; f32 w2; V c; } S;
void vec3Normalize(V *, V *);
static __inline__ f32 dot(V *a, V *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void crs(V *o, V *a, V *b) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; }
/* Writes an orthonormal basis into basis: forward is normalized, up is made perpendicular to it, and the right vector is their cross product. */
void setBasisFromForwardUp(S *basis, V *forward, V *up) {
    V fwd, right, upN; f32 d;
    vec3Normalize(forward, &fwd);
    d = dot(up, &fwd);
    upN.x = up->x - d * fwd.x; upN.y = up->y - d * fwd.y; upN.z = up->z - d * fwd.z;
    vec3Normalize(&upN, &upN);
    crs(&right, &upN, &fwd);
    basis->a.x = fwd.x; basis->a.y = fwd.y; basis->a.z = fwd.z; basis->b.x = right.x; basis->b.y = right.y; basis->b.z = right.z; basis->c.x = upN.x; basis->c.y = upN.y; basis->c.z = upN.z;
}
