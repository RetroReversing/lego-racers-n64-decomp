/* Compares two strings ignoring ASCII case; returns the difference of the first mismatching characters. */
s32 compareStringNoCase(u8 *str1, u8 *str2) {
    s32 c1, c2;
    do {
        c1 = *str1++;
        if (c1 >= 0x41) { if (c1 < 0x5B) c1 += 0x20; }
        c2 = *str2++;
        if (c2 >= 0x41) { if (c2 < 0x5B) c2 += 0x20; }
    } while (c1 != 0 && c1 == c2);
    return c1 - c2;
}
