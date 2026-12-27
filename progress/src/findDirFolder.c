typedef struct GolDirEntry {
    char name[0xC];
    u8 initialized;
    char pad[3];
    s32 offset;
    s32 fileCount;
    void *files;
    s32 folderCount;
    void *folders;
} GolDirEntry;

s32 strncmp(const char *s1, const char *s2, s32 n);
void loadDirEntries(GolDirEntry *dir, void *stream);

/* Returns the subfolder of dir whose 12-byte name matches name, loading dir's entry tables first if needed; NULL if none. */
GolDirEntry *findDirFolder(GolDirEntry *dir, const char *name, void *stream) {
    u32 i;
    if (!dir->initialized) {
        loadDirEntries(dir, stream);
    }
    for (i = 0; i < dir->folderCount; i++) {
        if (strncmp(((GolDirEntry *)dir->folders)[i].name, name, 12) == 0) {
            return &((GolDirEntry *)dir->folders)[i];
        }
    }
    return NULL;
}
