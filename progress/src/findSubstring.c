/* Returns the first position in s where sub occurs, or 0 if it does not occur. */
char *findSubstring(char *s, char *sub) {
    char *a, *b;
    if (*sub == 0) return s;
    for (; *s != 0; s++) {
        a = s; b = sub;
        while (*a != 0 && *b != 0 && *a == *b) { a++; b++; }
        if (*b == 0) return s;
    }
    return 0;
}
