typedef struct { u8 pad[0x10]; void *vt; } SceneObjectEntry;
extern u8 D_800CB1B0[];
void *initSceneObjectHeader(void *);
void clearSceneObjectValues(void *);

/* Sets up one scene object entry: runs the header setup, sets its vtable and clears its value fields. */
void *initSceneObjectEntry(void *obj) {
    initSceneObjectHeader(obj);
    ((SceneObjectEntry *)obj)->vt = D_800CB1B0;
    clearSceneObjectValues(obj);
    return obj;
}
