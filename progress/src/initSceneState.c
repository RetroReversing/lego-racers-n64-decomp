extern s32 D_80126C70, D_80126C74;
typedef struct { char p[0x4A8]; char menuA[0x950-0x4A8]; char resources[0x1ED4-0x950]; char menuB[0x2380-0x1ED4]; char sceneSlots[0x27B8-0x2380]; char effects[4]; } S;
void initRaceSetup(void *, s32); void initMenuPanel(void *, s32, s32, s32); void setupEntryTable(void *, s32, s32, s32); void bindPendingToEntry(void *, S *); s32 validateSceneSlots(S *, s32); void loadLevelFromStream(S *, s32, void *); void rebindEntry(void *, s32, s32, s32, s32);

// Initializes a scene's slots, resources, menus and effects in order, then validates the slot setup and returns its result.
s32 initSceneState(S *scene, s32 sceneId, s32 slotParam) {
    s32 r;
    initRaceSetup(scene->sceneSlots, sceneId);
    initMenuPanel(scene->resources, sceneId, 0x3551, 0x4E4C4745);
    setupEntryTable(scene, 5, 1, 0);
    bindPendingToEntry(scene->sceneSlots, scene);
    r = validateSceneSlots(scene, slotParam);
    setupEntryTable(scene->menuA, 4, 3, 0);
    loadLevelFromStream(scene, D_80126C70, scene->menuA);
    setupEntryTable(scene->menuB, 0x24, 3, 0);
    loadLevelFromStream(scene, D_80126C74, scene->menuB);
    rebindEntry(scene->effects, 4, 0, 0, 0);
    return r;
}
