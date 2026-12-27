typedef struct { f32 m[5][4]; } Mat4; /* row 0 is unused; rows 1-3 hold the rotation, row 4 the translation */
typedef struct { f32 v[3]; } Vec3;

/* Maps point in into the frame described by m: out = R * (in - t), with R = rows 1-3 of m and t = row 4. */
void mapPointToFrame(Mat4 *m, Vec3 *in, Vec3 *out) {
    out->v[0] = (f32) (in->v[0] * m->m[1][0]);
    out->v[1] = (f32) (in->v[0] * m->m[2][0]);
    out->v[2] = (f32) (in->v[0] * m->m[3][0]);
    out->v[0] = (f32) (out->v[0] + (in->v[1] * m->m[1][1]));
    out->v[1] = (f32) (out->v[1] + (in->v[1] * m->m[2][1]));
    out->v[2] = (f32) (out->v[2] + (in->v[1] * m->m[3][1]));
    out->v[0] = (f32) (out->v[0] + (in->v[2] * m->m[1][2]));
    out->v[1] = (f32) (out->v[1] + (in->v[2] * m->m[2][2]));
    out->v[2] = (f32) (out->v[2] + (in->v[2] * m->m[3][2]));
    out->v[0] = (f32) (out->v[0] - ((m->m[1][0] * m->m[4][0]) + (m->m[1][1] * m->m[4][1]) + (m->m[1][2] * m->m[4][2])));
    out->v[1] = (f32) (out->v[1] - ((m->m[2][0] * m->m[4][0]) + (m->m[2][1] * m->m[4][1]) + (m->m[2][2] * m->m[4][2])));
    out->v[2] = (f32) (out->v[2] - ((m->m[3][0] * m->m[4][0]) + (m->m[3][1] * m->m[4][1]) + (m->m[3][2] * m->m[4][2])));
}
