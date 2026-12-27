typedef unsigned int u32;

/* Copies at most max bytes of the string src to dst, stopping at its terminator. Writes a terminator after the copy if there is room. */
char *copyFixedString(char *dst, const char *src, u32 max) {
    u32 i = 0;
    if (*src != 0) {
    copy:
        if (i >= max) goto done;
        dst[i] = *src;
        src++;
        i++;
        if (*src != 0) goto copy;
    }
    if (i < max) dst[i] = 0;
done:
    return dst;
}
