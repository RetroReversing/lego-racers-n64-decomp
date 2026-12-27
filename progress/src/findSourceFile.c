typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef struct { s32 stream; s32 pad; char rootDir[0x24]; void *file; } GolFileSource;
extern u8 pathComponentBuf[];
void *findDirFolder(void *, u8 *, s32);
void *findDirFile(void *, u8 *, s32);

/* Walks a backslash-separated path from the root directory, then looks up the last component. Stores the entry in source->file; returns 6 for an over-long name, 8 if a name is not found. */
s32 findSourceFile(GolFileSource *source, u8 *path) {
    void *dir = source->rootDir;
    s32 i = -1;
    void *file;
    while (1) {
        u32 n = 0;
        while (path[++i] && path[i] != '\\') {
            if (n >= 12) {
                return 6;
            }
            pathComponentBuf[n++] = path[i];
        }
        if (n < 12) {
            pathComponentBuf[n] = 0;
        }
        if (path[i] == '\\') {
            dir = findDirFolder(dir, pathComponentBuf, source->stream);
            if (dir == 0) {
                return 8;
            }
        } else {
            break;
        }
    }
    file = findDirFile(dir, pathComponentBuf, source->stream);
    if (file == 0) {
        return 8;
    }
    source->file = file;
    return 0;
}
