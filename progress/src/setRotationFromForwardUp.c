typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 m[3][3]; } M3;
typedef struct { u8 pad[0x28]; M3 rotation; } Ent;
void vec3Normalize(Vec3f *, Vec3f *);

/* Sets an entity's rotation matrix from a facing direction and an up hint.
 * Rows are forward, the up vector made perpendicular to forward, and their cross product. */
void setRotationFromForwardUp(Ent *this, Vec3f *dir, Vec3f *up) {
    Vec3f *fwd;
    f32 dot;
    Vec3f forward;
    Vec3f orthoUp;
    Vec3f right;
    Vec3f proj;

    vec3Normalize(dir, &forward);
    fwd = &forward;

    dot = up->x * fwd->x + up->y * fwd->y + up->z * fwd->z;
    proj.x = fwd->x * dot;
    proj.y = fwd->y * dot;
    proj.z = fwd->z * dot;
    orthoUp.x = up->x - proj.x;
    orthoUp.y = up->y - proj.y;
    orthoUp.z = up->z - proj.z;
    vec3Normalize(&orthoUp, &orthoUp);

    right.x = fwd->y * orthoUp.z - fwd->z * orthoUp.y;
    right.y = fwd->z * orthoUp.x - fwd->x * orthoUp.z;
    right.z = fwd->x * orthoUp.y - fwd->y * orthoUp.x;

    this->rotation.m[0][0] = forward.x;
    this->rotation.m[0][1] = forward.y;
    this->rotation.m[0][2] = forward.z;
    this->rotation.m[1][0] = orthoUp.x;
    this->rotation.m[1][1] = orthoUp.y;
    this->rotation.m[1][2] = orthoUp.z;
    this->rotation.m[2][0] = right.x;
    this->rotation.m[2][1] = right.y;
    this->rotation.m[2][2] = right.z;
}
