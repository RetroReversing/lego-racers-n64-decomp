void *memset(void *, int, unsigned);
void encodeFontText(const char *, char *, s32);

/* Splits a file path into a 16-byte encoded base name and a 4-byte encoded extension. The name stops at the last dot. */
void splitPathToNameAndExt(const char *path, char *name, char *ext) {
    s32 dot, i, n;
    const char *p;

    memset(name, 0, 16);
    memset(ext, 0, 4);
    dot = 0;
    for (i = 0; path[i] != 0; i++) {
        if (path[i] == '.') dot = i;
    }
    if (dot != 0) i = dot;
    encodeFontText(path, name, i);
    if (path[i] == '.') {
        i++;
        for (n = 0; path[i + n] != 0; n++);
        encodeFontText(path + i, ext, n);
    }
}
