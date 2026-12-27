typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0x10]; Vec3f v10; u8 pad1[4]; Vec3f v20; u8 pad2[4]; Vec3f v30; } VecTriple;

/* Copies the three vectors of a transform record (at 0x10, 0x20 and 0x30) out to three destination vectors. */
void copyTransformVectors(VecTriple *src, Vec3f *dst30, Vec3f *dst20, Vec3f *dst10) {
    dst10->x = src->v10.x;
    dst10->y = src->v10.y;
    dst10->z = src->v10.z;
    dst20->x = src->v20.x;
    dst20->y = src->v20.y;
    dst20->z = src->v20.z;
    dst30->x = src->v30.x;
    dst30->y = src->v30.y;
    dst30->z = src->v30.z;
}
