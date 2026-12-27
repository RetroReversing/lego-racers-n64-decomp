typedef struct { s32 x, y, z; } Vec3i;
/* Copies a Vec3i from src to dst; the first argument is unused. */ void copyVec3ToDest(void *unused, Vec3i *src, Vec3i *dst) {
    *dst = *src;
}
