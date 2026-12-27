void releaseScreenObjects(void *, s32);
s32 releaseSceneObjectResources(void *);
/* Releases the scene's screen objects and resources if the scene is loaded; returns 1 when there is nothing loaded. */ s32 releaseSceneObjectsIfLoaded(void *object) {
    if (*(s32 *)((u8 *)object + 4) == 0) return 1;
    releaseScreenObjects(object, *(s32 *)((u8 *)object + 0x354));
    return releaseSceneObjectResources(object);
}
