typedef struct { f32 x, y, z; } Vec3;
typedef struct { char pad[0x28]; f32 rot[3][3]; } Transform;
void vec3Normalize(Vec3 *, Vec3 *);
/* Builds a rotation matrix: row 0 points along dir, row 2 is up made orthogonal to it, row 1 is their cross product. */
void buildLookMatrix(Transform *t, Vec3 *dir, Vec3 *up) {
    Vec3 forward, side, orthoUp, proj;
    Vec3 *w;
    f32 d;
    vec3Normalize(dir, &forward);
    w = &forward;
    d = up->x * w->x + up->y * w->y + up->z * w->z;
    proj.x = w->x * d;
    proj.y = w->y * d;
    proj.z = w->z * d;
    orthoUp.x = up->x - proj.x;
    orthoUp.y = up->y - proj.y;
    orthoUp.z = up->z - proj.z;
    vec3Normalize(&orthoUp, &orthoUp);
    side.x = orthoUp.y * w->z - orthoUp.z * w->y;
    side.y = orthoUp.z * w->x - orthoUp.x * w->z;
    side.z = orthoUp.x * w->y - orthoUp.y * w->x;
    t->rot[0][0] = forward.x;
    t->rot[0][1] = forward.y;
    t->rot[0][2] = forward.z;
    t->rot[1][0] = side.x;
    t->rot[1][1] = side.y;
    t->rot[1][2] = side.z;
    t->rot[2][0] = orthoUp.x;
    t->rot[2][1] = orthoUp.y;
    t->rot[2][2] = orthoUp.z;
}
