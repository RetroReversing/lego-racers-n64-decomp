
/* Reads three bytes from src into obj: two flags/counts at 0xB6 and 0xD5, a negated rate at 0x20 and an angular speed (2*pi per period at 0xD5) at 0xDC. Returns the advanced src pointer. */ void *readSpinSettings(void *obj, void *src) {
    u8 byteVal;

    byteVal = *(u8 *)src;
    src = (u8 *)src + 1;
    *(u8 *)((u8 *)obj + 0xB6) = byteVal;
    byteVal = *(u8 *)src;
    src = (u8 *)src + 1;
    *(u8 *)((u8 *)obj + 0xD5) = byteVal;
    byteVal = *(u8 *)src;
    *(f32 *)((u8 *)obj + 0x20) = (f32) ((f64) -(f32) byteVal / 50.0);
    *(f32 *)((u8 *)obj + 0xDC) = (f32) (6.2831852 / (f64) (f32) *(u8 *)((u8 *)obj + 0xD5));
    return (u8 *)src + 1;
}
