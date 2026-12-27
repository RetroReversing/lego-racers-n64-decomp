typedef struct { f32 x, y, z; } Vec3f;

/* Copies *src into entry index of the Vec3f array at obj+0x18. */
void setVec3Entry(u8 *obj, s32 index, Vec3f *src) {
    (*(Vec3f **)(obj + 0x18))[index] = *src;
}
