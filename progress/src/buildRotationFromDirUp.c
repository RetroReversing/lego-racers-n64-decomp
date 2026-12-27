typedef struct { f32 x, y, z; } Vec3f;
typedef struct { char p[0x28]; f32 m[3][3]; } Ent;
void vec3Normalize(Vec3f *, Vec3f *);

/* Writes the orthonormal basis for a facing direction and up hint into the entity matrix at +0x28.
 * Rows: the up vector made perpendicular to forward, the cross product, then forward. */
void buildRotationFromDirUp(Ent *this, Vec3f *dir, Vec3f *up) {
    Vec3f orthoUp, right, forward, proj;
    Vec3f *upPtr = up, *w;
    f32 dot;

    vec3Normalize(dir, &forward);
    dot = forward.x * upPtr->x + forward.y * upPtr->y + forward.z * upPtr->z;
    proj.x = forward.x * dot;
    proj.y = forward.y * dot;
    proj.z = forward.z * dot;
    orthoUp.x = upPtr->x - proj.x;
    w = &orthoUp;
    w->y = upPtr->y - proj.y;
    w->z = upPtr->z - proj.z;
    vec3Normalize(w, w);

    right.x = forward.y * w->z - forward.z * w->y;
    right.y = forward.z * orthoUp.x - forward.x * w->z;
    right.z = forward.x * w->y - forward.y * orthoUp.x;

    this->m[0][0] = orthoUp.x;
    this->m[0][1] = orthoUp.y;
    this->m[0][2] = orthoUp.z;
    this->m[1][0] = right.x;
    this->m[1][1] = right.y;
    this->m[1][2] = right.z;
    this->m[2][0] = forward.x;
    this->m[2][1] = forward.y;
    this->m[2][2] = forward.z;
}
