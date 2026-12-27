typedef struct { char b[0x34]; } Arc;
void resetArchiveDirEntry(Arc*);
typedef struct { char pad[0x34]; Arc archives[1]; } App;
typedef struct { char pad[0x68]; u32 unk68; } AppN;
/* Resets the directory entry of each archive in the app, up to the archive count stored at 0x68. */ void resetAllArchives(App* app) {
    u32 archiveIndex;
    for (archiveIndex = 0; archiveIndex < ((AppN*)app)->unk68; archiveIndex++) {
        resetArchiveDirEntry(&app->archives[archiveIndex]);
    }
}
