/* Appends the live u16 range of src onto the end of dst and NUL-terminates it. Returns 0 if it would not fit. */
static __inline__ u16 bufferLength(U16Buffer *buf) { return buf->end - buf->start; }

s32 appendU16Buffer(U16Buffer *dst, U16Buffer *src) {
    s32 newEnd = bufferLength(dst) + bufferLength(src);
    if (newEnd >= dst->capacity) return 0;
    memcpy(&dst->data[dst->end], &src->data[src->start], bufferLength(src) * 2);
    dst->end = newEnd;
    dst->data[dst->end] = 0;
    return 1;
}
