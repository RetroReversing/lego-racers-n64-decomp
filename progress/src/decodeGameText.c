/* Converts game text codes to ASCII: 0x1A-0x33 give A-Z, 0x10-0x19 give 0-9, 0x0F gives a space,
 * and a few punctuation ranges map to their symbols. A zero code ends the output unless it is
 * the first code, which becomes a space. Unknown codes become '*'. */
void decodeGameText(u8 *src, s8 *dest, s32 len) {
    u8 *cur;
    u8 *end;
    u8 code;

    for (cur = src, end = src + len; cur < end; cur++) {
        code = *cur;
        if (code == '\0') {
            if (cur != src) {
                *(dest++) = '\0';
                return;
            } else {
                *(dest++) = ' ';
                continue;
            }
        } else if ((u8)(code - 0x1A) < 0x1A) {
            *(dest++) = code + 0x27;
        } else if ((u8)(code - 0x10) < 0xA) {
            *(dest++) = code + 0x20;
        } else if (code == 0xF) {
            *(dest++) = ' ';
        } else if ((u8)(code - 0x38) < 6) {
            *(dest++) = code + 0xF2;
        } else if ((u8)(code - 0x34) < 3) {
            *(dest++) = code + 0xED;
        } else if (code == 0x37) {
            *(dest++) = '\'';
        } else if (code == 0x3E) {
            *(dest++) = ':';
        } else if (code == 0x3F) {
            *(dest++) = '=';
        } else if (code == 0x40) {
            *(dest++) = '?';
        } else if (code == 0x41) {
            *(dest++) = '@';
        } else {
            *(dest++) = '*';
        }
    }
}
