/* Copies a NUL-terminated string from src to dst, including the terminator, and returns dst. */ char *strcpy(char *dst, const char *src) {
    s32 length = 0;
    if (*src != 0) {
        do {
            dst[length++] = *src++;
        } while (*src != 0);
    }
    dst[length] = 0;
    return dst;
}
