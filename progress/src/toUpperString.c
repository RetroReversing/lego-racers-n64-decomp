/* Converts the lowercase letters of a NUL-terminated string to uppercase in place and returns it. */
char *toUpperString(char *text) {
    char ch;
    char *cursor;

    for (cursor = text; *cursor != 0; cursor++) {
        ch = *cursor;
        if ((ch >= 'a') && (ch <= 'z')) {
            *cursor = ch + ('A' - 'a');
        }
    }

    return text;
}
