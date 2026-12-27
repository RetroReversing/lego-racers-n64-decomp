int toupper(int);
/* Copies an ASCII string into the game's font codes: letters, digits, space and punctuation. */ void encodeFontText(u8* text, s8* out, s32 maxLen) {
    u8* end;
    u8 ch;

    for (end = text + maxLen; text < end; text++) {
        if (*text == '\0') {
            *out = '\0';
            return;
        }
        ch = toupper(*text);
        if ((u8)(ch - 0x41) < 0x1A) {
            *(out++) = ch + 0xD9;
        } else if ((u8)(ch - 0x30) < 0xA) {
            *(out++) = ch + 0xE0;
        } else if (ch == 0x20) {
            *(out++) = 0xF;
        } else if ((u8)(ch - 0x2A) < 6) {
            *(out++) = ch + 0xE;
        } else if ((u8)(ch - 0x21) < 3) {
            *(out++) = ch + 0x13;
        } else if (ch == 0x27) {
            *(out++) = 0x37;
        } else if (ch == 0x3A) {
            *(out++) = 0x3E;
        } else if (ch == 0x3D) {
            *(out++) = 0x3F;
        } else if (ch == 0x3F) {
            *(out++) = 0x40;
        } else if (ch == 0x40) {
            *(out++) = 0x41;
        } else {
            *(out++) = 0x38;
        }
    }
}
