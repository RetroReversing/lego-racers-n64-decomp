extern char D_800CAD10[];
u32 strlen(const char *);
char *strcpy(char *, const char *);
void appendString(char *, char *);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
void freeMemBlock(void *);
s32 findFile__9GolStreamPCc(char *);

/* Returns 1 if the file dir/name can be found, 0 otherwise. The joined path is built in a
 * temporary buffer and looked up through GolStream. fileSource is not used here. */
s32 fileExistsInDir(void *fileSource, char *dir, char *name) {
    s32 result;
    char *path = allocMemBlock(strlen(dir) + strlen(name) + 1);

    if (path == 0) fatalError(D_800CAD10, 0, 0, 0);
    strcpy(path, dir);
    appendString(path, name);
    result = findFile__9GolStreamPCc(path);
    if (path != 0) freeMemBlock(path);
    return result == 0;
}
