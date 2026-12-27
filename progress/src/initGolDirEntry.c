typedef struct { char name[0xC]; u8 initialized; char p[3]; s32 offset; s32 fileCount; void* files; s32 folderCount; void* folders; } GolDirEntry;
/* Constructor: resets a directory entry to empty, with its offset set to 4 and no files or folders. */ GolDirEntry* initGolDirEntry(GolDirEntry* dir) {
    dir->name[0] = 0;
    dir->initialized = 0;
    dir->offset = 4;
    dir->fileCount = 0;
    dir->files = 0;
    dir->folderCount = 0;
    dir->folders = 0;
    return dir;
}
