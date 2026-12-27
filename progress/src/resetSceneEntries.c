typedef struct { s32 unk0[5]; s32 state; char p[0x5C - 0x18]; } SceneEntry5C;
typedef struct { s32 unk0[5]; s32 state; char p[0x34 - 0x18]; } SceneEntry34;
typedef struct { s32 unk0[5]; s32 state; char p[0x64 - 0x18]; } SceneEntry64;
typedef struct { s32 unk0[5]; s32 state; char p[0x30 - 0x18]; } SceneEntry30;
typedef struct { s32 unk0[5]; s32 state; char p[0x2C - 0x18]; } SceneEntry2C;

extern void sceneNotifyEntryLists(char *, s32);

/* Sets state = 5 on every entry of one list. The list pointer is at listOff and
 * its entry count at countOff, both offsets into the scene. */
#define RESET_LIST(T, countOff, listOff)                                              \
    if (*(T **)(scene + listOff)) {                                                  \
        i = 0;                                                                       \
        while (1) {                                                                  \
            if (i >= *(u32 *)(scene + countOff)) break;                              \
            ((T *)(i * sizeof(T) + *(u32 *)(scene + listOff)))->state = 5;           \
            i++;                                                                     \
        }                                                                            \
    }

/* Resets the state of every entry in the scene's entry lists, then notifies the
 * scene that the lists changed. */
void resetSceneEntries(char *scene) {
    u32 i;

    RESET_LIST(SceneEntry5C, 0x28, 0x5c)
    RESET_LIST(SceneEntry34, 0x2c, 0x60)
    RESET_LIST(SceneEntry34, 0x30, 0x64)
    RESET_LIST(SceneEntry64, 0x34, 0x68)
    RESET_LIST(SceneEntry34, 0x3c, 0x70)
    RESET_LIST(SceneEntry30, 0x40, 0x74)
    RESET_LIST(SceneEntry2C, 0x4c, 0x78)
    RESET_LIST(SceneEntry34, 0x50, 0x84)
    sceneNotifyEntryLists(scene, 0);
}
