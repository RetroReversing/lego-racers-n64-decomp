typedef struct { f32 m[3][3]; } Mat3f;
/* Writes the 3x3 identity matrix into out; the entity argument is unused. */
void setIdentityMat3f(void *entity, Mat3f *out) {
    out->m[0][1] = 0;
    out->m[0][2] = 0;
    out->m[1][0] = 0;
    out->m[1][2] = 0;
    out->m[2][0] = 0;
    out->m[2][1] = 0;
    out->m[0][0] = 1.0f;
    out->m[1][1] = 1.0f;
    out->m[2][2] = 1.0f;
}
