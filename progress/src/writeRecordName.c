typedef struct { u16 *buf; u16 cap; u16 start; u16 end; } TextBuf;
u16 *textCharPtr(TextBuf *, u32);

/* Writes n 16-bit characters from the text's start..end range as little-endian bytes, zero-padding the rest. */
void writeRecordName(TextBuf *text, u8 *d, u32 n) {
    u32 i;
    u32 count = (u16)(text->end - text->start);
    if (n < count) count = n;
    for (i = 0; i < count; i++) {
        u16 c = *textCharPtr(text, i);
        d[0] = c;
        d[1] = c >> 8;
        d += 2;
    }
    for (; i < n; i++) {
        *d++ = 0;
        *d++ = 0;
    }
}
