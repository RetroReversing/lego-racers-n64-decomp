
/* Reads three bytes from a data stream into an object: a flag at 0xB6, a segment count at 0xD5, and derived per-frame and angle-step floats (count/50 and 2π/count). */ void *readRadialParams(void *obj, void *src) {
    u8 v;

    v = *(u8 *)src;
    src = (u8 *)src + 1;
    *(u8 *)((u8 *)obj + 0xB6) = v;
    v = *(u8 *)src;
    src = (u8 *)src + 1;
    *(u8 *)((u8 *)obj + 0xD5) = v;
    v = *(u8 *)src;
    *(f32 *)((u8 *)obj + 0x20) = (f32) ((f64) (f32) v / 50.0);
    *(f32 *)((u8 *)obj + 0xDC) = (f32) (6.2831852 / (f64) (f32) *(u8 *)((u8 *)obj + 0xD5));
    return (u8 *)src + 1;
}
