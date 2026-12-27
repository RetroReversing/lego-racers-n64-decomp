/* Copies a NUL-terminated 8-bit string into a 16-bit buffer, one character per entry, and writes a 0 terminator. */
void widenStringToS16(u8 *src, s16 *dst) {
    char *cursor;
    char *out;
    u8 ch;

    cursor = src;
    out = dst;
    if (*(u8 *)cursor != 0) {
        do {
            ch = *(u8 *)cursor;
            cursor += 1;
            *(s16 *)out = (s16) ch;
            out += 2;
        } while (*(u8 *)cursor != 0);
    }
    *(s16 *)out = 0;
}
