void initMemoryRegions(s32, s32);
s32 beginLoadJob(void *, s32, s32);
void runLoaderLoop(void *);
void noOpObjHook(void *);
extern u8 staticObjectRecord[];
/* Sets up the level's memory regions and starts its loader; if the load job starts, runs the loader to completion and returns 0, otherwise returns 1. */ s32 startLevelLoad(s32 fileId, s32 flags) {
    initMemoryRegions(fileId, flags);
    if (beginLoadJob(staticObjectRecord, fileId, flags) != 0) {
        runLoaderLoop(staticObjectRecord);
        noOpObjHook(staticObjectRecord);
        return 0;
    }
    return 1;
}
