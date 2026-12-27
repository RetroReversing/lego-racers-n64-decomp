/* Returns 1 if the two zero-terminated u16 strings are equal, otherwise 0. */ extern "C" s32 wideStrEquals(u16* a, u16* b) {
    do {
        if (*a != *b) {
            return 0;
        }
        b++;
    } while (*(a++) != 0);
    return 1;
}
