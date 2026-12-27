typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { f32 x, y, z; } V; static __inline__ void scale(V *v, f32 s, V *r) { r->x = v->x * s; r->y = v->y * s; r->z = v->z * s; }
typedef struct { s32 a[3]; VE *vt; } N; typedef struct { N *x0; } S; typedef struct { V x0; s32 a[3]; V x18, x24, x30; s32 b[2]; s32 x44; } W; typedef struct { char p[0x14]; W w; } O; extern void vec3Normalize(V *, V *);
static __inline__ void cross(V *a, V *b, V *r) { r->x = a->y * b->z - a->z * b->y; r->y = a->z * b->x - a->x * b->z; r->z = a->x * b->y - a->y * b->x; }
static __inline__ void setPosition(W *transform, V *position) { transform->x0 = *position; transform->x44 = 1; }
static __inline__ void setBasis(W *transform, V *forward, V *up) { transform->x18 = *forward; transform->x24 = *up; cross(&transform->x24, &transform->x18, &transform->x30); vec3Normalize(&transform->x30, &transform->x30); transform->x44 = 1; }
/* Copies a source node's transform onto an object: the position comes from one query, forward and up from two others (up is negated), and the third axis is the normalized cross product of up and forward. */
void setObjectPoseFromSource(O *object, S *source) {
    V position, forward, up;
    N *node = source->x0;
    node->vt[17].f((char *)node + node->vt[17].d, &position);
    node = source->x0;
    node->vt[15].f((char *)node + node->vt[15].d, &forward);
    node = source->x0;
    node->vt[14].f((char *)node + node->vt[14].d, &up);
    up.x = -up.x; up.y = -up.y; up.z = -up.z;
    setPosition(&object->w, &position);
    setBasis(&object->w, &forward, &up);
}
