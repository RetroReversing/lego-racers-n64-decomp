s32 strlen(const char *);
/* Returns a pointer to the last occurrence of c in str, or NULL if c does not appear. */
char *findLastChar(char *str, s32 c) {
    s32 i;
    for (i = strlen(str) - 1; i >= 0; i--) {
        if (str[i] == c) return str + i;
    }
    return 0;
}
