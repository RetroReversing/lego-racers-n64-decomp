typedef struct { void *buf; s16 unk4; u16 offset; u16 len; } TextBuf;
u16 *textCharPtr(TextBuf *, u32);
/* Copies up to n little-endian 16-bit characters from src into the text buffer, stopping at a zero character, then terminates the text and records its length. */
void copyTextCharsToBuffer(TextBuf *t, u8 *src, u32 n) {
    u32 i;
    for (i = 0; i < n; i++, src += 2) {
        u16 c = src[0] + (src[1] << 8);
        if (c == 0) break;
        *textCharPtr(t, i) = c;
    }
    *textCharPtr(t, i) = 0;
    t->offset = 0;
    t->len = i;
}
