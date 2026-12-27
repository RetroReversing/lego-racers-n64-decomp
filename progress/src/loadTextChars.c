typedef struct { s32 unk0; s16 unk4; u16 cursor; u16 length; } TextBuf;
u16 *textCharPtr(TextBuf *, u32);
/* Copies up to n little-endian 16-bit characters from src into the text buffer, stopping at the
 * first zero character, then records the length and resets the cursor. */
void loadTextChars(TextBuf *text, u8 *src, u32 n) {
    u32 i;
    for (i = 0; i < n; i++, src += 2) {
        u16 ch = src[0] + (src[1] << 8);
        if (ch == 0) break;
        *textCharPtr(text, i) = ch;
    }
    *textCharPtr(text, i) = 0;
    text->cursor = 0;
    text->length = i;
}
