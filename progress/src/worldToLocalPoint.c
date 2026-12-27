typedef struct { char pad[0x28]; f32 rot[3][3]; f32 pos[3]; } Transform;

/* Maps the point p into the local space of transform t: out = rot * (p - pos), using the 3x3 rotation and the position stored in t. */
void worldToLocalPoint(Transform *t, f32 *p, f32 *out) {
    out[0] = (f32) (p[0] * t->rot[0][0]);
    out[1] = (f32) (p[0] * t->rot[1][0]);
    out[2] = (f32) (p[0] * t->rot[2][0]);
    out[0] = (f32) (out[0] + (p[1] * t->rot[0][1]));
    out[1] = (f32) (out[1] + (p[1] * t->rot[1][1]));
    out[2] = (f32) (out[2] + (p[1] * t->rot[2][1]));
    out[0] = (f32) (out[0] + (p[2] * t->rot[0][2]));
    out[1] = (f32) (out[1] + (p[2] * t->rot[1][2]));
    out[2] = (f32) (out[2] + (p[2] * t->rot[2][2]));
    out[0] = (f32) (out[0] - ((t->rot[0][0] * t->pos[0]) + (t->rot[0][1] * t->pos[1]) + (t->rot[0][2] * t->pos[2])));
    out[1] = (f32) (out[1] - ((t->rot[1][0] * t->pos[0]) + (t->rot[1][1] * t->pos[1]) + (t->rot[1][2] * t->pos[2])));
    out[2] = (f32) (out[2] - ((t->rot[2][0] * t->pos[0]) + (t->rot[2][1] * t->pos[1]) + (t->rot[2][2] * t->pos[2])));
}
