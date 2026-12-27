/* Compares up to maxLen bytes of two strings as unsigned chars; returns 0 if equal, 1 if s2 sorts first, -1 otherwise. */ int strncmp(const char* s1, const char* s2, u32 maxLen) {
    u32 i;
    u8 c1;
    u8 c2;

    for (i = 0; i < maxLen; i++) {
        c1 = (u8)s1[i];
        c2 = (u8)s2[i];

        if (c1 != c2) {
            if (c2 < c1) {
                return 1;
            } else {
                return -1;
            }
        }
        if (c1 == 0) {
            return 0;
        }
    }

    return 0;
}
