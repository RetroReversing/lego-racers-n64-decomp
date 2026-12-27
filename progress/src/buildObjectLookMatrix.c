typedef struct { f32 x, y, z; } Vec3;
/* Object state for the view builder: an up vector (used when flags bit 1 is set), half-extents and two scales. */
typedef struct { u8 pad00[0x30]; Vec3 up; f32 halfW; f32 halfH; f32 unk44; u16 flags; f32 scaleUp; f32 scaleRight; } ObjectView;

void getObjectPosition(ObjectView *, Vec3 *); void vec3Normalize(Vec3 *, Vec3 *);
static __inline__ f32 vecDot(Vec3 *a, Vec3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void vecCross(Vec3 *o, Vec3 *a, Vec3 *b) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; }

/* Builds a 4x4 view matrix for an object: row 0 is the forward direction (the negated view direction), row 1 the right
 * vector, row 2 the up vector, and row 3 the object position moved by its half-extents. Returns 1. */
s32 buildObjectLookMatrix(ObjectView *obj, Vec3 *viewDir, Vec3 *normal, f32 (*m)[4]) {
    Vec3 forward, right, pos, *up;
    f32 offX, offY;
    getObjectPosition(obj, &pos);
    forward.x = -viewDir->x; forward.y = -viewDir->y; forward.z = -viewDir->z;
    if (obj->flags & 2) {
        f32 k;
        up = &obj->up;
        k = vecDot(&forward, up);
        forward.x -= k * up->x; forward.y -= k * up->y; forward.z -= k * up->z;
        vec3Normalize(&forward, &forward);
    } else {
        up = normal;
        vec3Normalize(&forward, &forward);
    }
    vecCross(&right, up, &forward);
    m[0][0] = forward.x; m[0][1] = forward.y; m[0][2] = forward.z; m[0][3] = 0.0f;
    m[1][0] = right.x * obj->scaleRight; m[1][1] = right.y * obj->scaleRight; m[1][2] = right.z * obj->scaleRight; m[1][3] = 0.0f;
    m[2][0] = up->x * obj->scaleUp; m[2][1] = up->y * obj->scaleUp; m[2][2] = up->z * obj->scaleUp; m[2][3] = 0.0f;
    offX = obj->halfW * 0.5f; offY = obj->halfH * 0.5f;
    m[3][0] = pos.x - offX * right.x - offY * up->x; m[3][1] = pos.y - offX * right.y - offY * up->y; m[3][2] = pos.z - offX * right.z - offY * up->z; m[3][3] = 1.0f;
    return 1;
}
