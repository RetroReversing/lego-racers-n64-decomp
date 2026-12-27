typedef struct { f32 x, y, z; } Vec3f;

/* Copies the Vec3f at src+0x4C into dst+0x4C and sets dst+0x0C to -1.0f as an unset marker. Called through a function pointer, so the owner is unknown. */
void copyVec3AndResetMarker(u8 *dst, u8 *src) {
    *(Vec3f *)(dst + 0x4C) = *(Vec3f *)(src + 0x4C);
    *(f32 *)(dst + 0xC) = -1.0f;
}
