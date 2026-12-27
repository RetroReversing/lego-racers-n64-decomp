typedef struct { f32 x, y, z; } Vec3;
typedef struct { char pad[0x28]; f32 m[3][3]; f32 t[3]; } Mat3Affine;
/* Transforms the input vector by the affine matrix: out = in * m + t, with m stored row by row. */
void transformVec3ByMatrix(Mat3Affine *xf, Vec3 *in, Vec3 *out) {
    out->x = (f32) (in->x * xf->m[0][0]);
    out->y = (f32) (in->x * xf->m[0][1]);
    out->z = (f32) (in->x * xf->m[0][2]);
    out->x = (f32) (out->x + (in->y * xf->m[1][0]));
    out->y = (f32) (out->y + (in->y * xf->m[1][1]));
    out->z = (f32) (out->z + (in->y * xf->m[1][2]));
    out->x = (f32) (out->x + (in->z * xf->m[2][0]));
    out->y = (f32) (out->y + (in->z * xf->m[2][1]));
    out->z = (f32) (out->z + (in->z * xf->m[2][2]));
    out->x = (f32) (out->x + xf->t[0]);
    out->y = (f32) (out->y + xf->t[1]);
    out->z = (f32) (out->z + xf->t[2]);
}
