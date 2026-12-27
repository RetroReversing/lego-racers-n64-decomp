typedef struct DirFileEntry {
    char name[12];
    s32 offset;
    s32 size;
} DirFileEntry;

typedef struct DirEntry {
    char name[12];
    u8 initialized;
    char pad[3];
    s32 offset;
    s32 fileCount;
    DirFileEntry *files;
    s32 folderCount;
    void *folders;
} DirEntry;

s32 func_80001AC8(void *, const char *, s32);
void loadDirEntries(DirEntry *dir, void *stream);

/* Looks up a file by its 12-byte name in a directory, loading the directory's tables on first use. Returns NULL if absent. */
DirFileEntry *findDirFile(DirEntry *dir, const char *name, void *stream) {
    u32 i;

    if (!dir->initialized) {
        loadDirEntries(dir, stream);
    }
    for (i = 0; i < dir->fileCount; i++) {
        if (func_80001AC8(&dir->files[i], name, 12) == 0) {
            return &dir->files[i];
        }
    }
    return NULL;
}
