typedef struct VE { s16 d; s16 i; void (*f)(void *, ...); } VE;
float sqrtf(float);

/* Writes the unit-length version of the 2D vector in to out; a zero-length input gives a zero vector. */
void normalizeVec2(f32 *in, f32 *out) {
    f32 x = in[0], y = in[1];
    f32 len, lenSq;

    lenSq = x * x;
    lenSq += y * y;
    len = sqrtf(lenSq);
    if (len == 0.0) {
        out[0] = 0;
        out[1] = 0;
    } else {
        len = 1.0f / len;
        out[0] = x * len;
        out[1] = y * len;
    }
}
