typedef struct { u8 pad[0xC]; u32 offset; u32 size; } FileEntry;
typedef struct GolDirEntry { u8 b[4]; } GolDirEntry;
typedef struct { void *io; s32 unk4; GolDirEntry root; } GolFileSource;
extern char pathComponentBuf[];
GolDirEntry *findDirFolder(GolDirEntry *, const char *, void *);
FileEntry *findDirFile(GolDirEntry *, const char *, void *);
/* Resolves a backslash-separated path against the source's directory tree, returning the file's offset and size; returns 6 for an over-long name and 8 when a folder or the file is missing. */
s32 locateFileByPath(GolFileSource *this, const char *path, u32 *outOffset, u32 *outSize) {
    GolDirEntry *dir = &this->root;
    int pathPos = -1;
    u32 nameLen;
    FileEntry *entry;
    while (1) {
        nameLen = 0;
        while (path[++pathPos] && path[pathPos] != '\\') {
            if (nameLen >= 12) {
                return 6;
            }
            pathComponentBuf[nameLen++] = path[pathPos];
        }
        if (nameLen < 12) {
            pathComponentBuf[nameLen] = 0;
        }
        if (path[pathPos] == '\\') {
            dir = findDirFolder(dir, pathComponentBuf, this->io);
            if (dir == 0) {
                return 8;
            }
        } else {
            break;
        }
    }
    entry = findDirFile(dir, pathComponentBuf, this->io);
    if (entry == 0) {
        return 8;
    }
    *outOffset = entry->offset;
    *outSize = entry->size;
    this->unk4 = 1;
    return 0;
}
