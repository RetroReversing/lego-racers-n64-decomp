typedef struct { char p[6]; u16 start, end; } TextRange;
u16 *textCharPtr(TextRange *, u32);

/* Copies up to n 16-bit characters of the range into out as big-endian bytes, then zero-fills the rest of the n-character output. */
void copyTextChars(TextRange *text, u8 *out, u32 n) {
    u32 count = (u16)(text->end - text->start);
    u32 i;
    if (n < count) count = n;
    for (i = 0; i < count; i++) {
        u16 v = *textCharPtr(text, i);
        out[0] = v;
        out[1] = v >> 8;
        out += 2;
    }
    for (; i < n; i++) {
        *out++ = 0;
        *out++ = 0;
    }
}
