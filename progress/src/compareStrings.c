/* Compares two zero-terminated strings byte by byte: returns 1 if a sorts after b, -1 if before, 0 if equal. */ s32 compareStrings(const u8 *a, const u8 *b) {
    s32 index = 0;
    u8 charA, charB;
    do {
        charA = a[index];
        charB = b[index];
        if (charA != charB) {
            if (charB < charA) return 1;
            return -1;
        }
        index++;
    } while (charA != 0);
    return 0;
}
