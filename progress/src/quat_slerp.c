extern f32 acosTable[0x400];
extern f32 __sinf(f32);
void *memcpy(void *, const void *, unsigned);

/* Spherical linear interpolation from unit quaternion a to b by t, written to out.
 * Falls back to a linear blend when a and b are nearly parallel. */
void quat_slerp(f32 *a, f32 *b, f32 t, f32 *out) {
    f32 dot;
    f32 flipped[4];
    s32 tableIndex;
    f32 omega;
    f32 invSinOmega;
    f32 scaleA;
    f32 scaleB;

    dot = (a[0] * b[0]) + (a[1] * b[1]) + (a[2] * b[2]) + (a[3] * b[3]);
    if (dot < 0.0f) {
        dot = -dot;
        flipped[0] = -b[0];
        flipped[1] = -b[1];
        flipped[2] = -b[2];
        flipped[3] = -b[3];
    } else {
        memcpy(flipped, b, sizeof(flipped));
    }
    if ((1.0f - dot) > 0.004f) {
        tableIndex = (s32)((dot + 1.0f) * 511.5f);
        omega = acosTable[tableIndex & 0x3FF];
        invSinOmega = 1.0f / __sinf(omega);
        scaleA = __sinf((1.0f - t) * omega) * invSinOmega;
        scaleB = __sinf(t * omega) * invSinOmega;
    } else {
        scaleB = t;
        scaleA = 1.0f - scaleB;
    }
    out[0] = (scaleA * a[0]) + (scaleB * b[0]);
    out[1] = (scaleA * a[1]) + (scaleB * b[1]);
    out[2] = (scaleA * a[2]) + (scaleB * b[2]);
    out[3] = (scaleA * a[3]) + (scaleB * b[3]);
}
