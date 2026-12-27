/* Copies size bytes from src to dst, copying backwards when the regions overlap with dst after src. */ void memmove(u8 *dst, u8 *src, s32 size) {
    if (src < dst) {
        dst += size; src += size;
        while (--size != -1) *--dst = *--src;
    } else {
        while (--size != -1) *dst++ = *src++;
    }
}
