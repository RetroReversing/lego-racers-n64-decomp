typedef struct { char pad[0x18]; s16 off; s16 pad2; void (*fn)(void *); } TeardownVtbl;
typedef struct { TeardownVtbl *vt; } TeardownObj;
typedef struct { char pad[0x30]; s16 off; s16 pad2; void (*fn)(void *, TeardownObj *); } LinkVtbl;
typedef struct { s32 x0; LinkVtbl *vt; } LinkObj;
typedef struct { char pad[0x4618]; LinkObj *link; TeardownObj *owned; } SceneLinks;
typedef struct { char pad[0x354]; SceneLinks *g; } SceneObject;
void releaseSceneObjectResources(SceneObject *);

/* Tears down the object's owned sub-object, tells its link that the owned object is gone, then releases the object's resources. */
void unlinkSceneObjects(SceneObject *obj) {
    if (obj->g != NULL && obj->g->link != NULL && obj->g->owned != NULL) {
        obj->g->owned->vt->fn((char *)obj->g->owned + obj->g->owned->vt->off);
        obj->g->link->vt->fn((char *)obj->g->link + obj->g->link->vt->off, obj->g->owned);
        obj->g->owned = NULL;
    }
    releaseSceneObjectResources(obj);
}
