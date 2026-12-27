extern f32 D_800CB75C;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

/* Stores three integers into a vec3 of floats, each scaled by D_800CB75C. */
void setVec3FromInts(Vec3 *vec, s32 x, s32 y, s32 z) {
    vec->x = (f32) ((f32) x * D_800CB75C);
    vec->y = (f32) ((f32) y * D_800CB75C);
    vec->z = (f32) ((f32) z * D_800CB75C);
}
