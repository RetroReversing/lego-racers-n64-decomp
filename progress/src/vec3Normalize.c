float sqrtf(float);

/* Normalises the 3-vector in into out; a zero-length input gives a zero vector. */
void vec3Normalize(f32 *in, f32 *out) {
    f32 x = in[0], y = in[1], z = in[2];
    f32 len, d;
    d = x * x;
    d += y * y;
    d += z * z;
    len = sqrtf(d);
    if (len == 0.0) {
        out[0] = 0;
        out[1] = 0;
        out[2] = 0;
    } else {
        len = 1.0f / len;
        out[0] = x * len;
        out[1] = y * len;
        out[2] = z * len;
    }
}
