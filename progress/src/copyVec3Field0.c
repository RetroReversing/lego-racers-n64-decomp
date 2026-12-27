/* Copies the three floats (x, y, z) at offset 0 of src into dst. */
void copyVec3Field0(f32 *dst, f32 *src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}
