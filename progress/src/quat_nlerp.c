/* Normalized lerp between two quaternions a and b by t, written to out. If the dot product is negative,
 * b is effectively negated, so the blend takes the shorter arc. */
void quat_nlerp(f32* a, f32* b, f32 t, f32* out) {
    f32 dot = (a[0] * b[0]) + (a[1] * b[1]) + (a[2] * b[2]) + (a[3] * b[3]);
    if (dot > 0.0f) {
        out[0] = a[0] + t * (b[0] - a[0]);
        out[1] = a[1] + t * (b[1] - a[1]);
        out[2] = a[2] + t * (b[2] - a[2]);
        out[3] = a[3] + t * (b[3] - a[3]);
    } else {
        out[0] = a[0] - t * (b[0] + a[0]);
        out[1] = a[1] - t * (b[1] + a[1]);
        out[2] = a[2] - t * (b[2] + a[2]);
        out[3] = a[3] - t * (b[3] + a[3]);
    }
}
