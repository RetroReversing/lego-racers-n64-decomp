extern char gSceneObjectVtable[];
void shutdownSceneObject(SceneObject *);
void destroyDetachedNode(void *, s32);
void destroyCompositeEntryObject(void *, s32);
void detachAndResetObject(void *, s32);
void shutdownEntryObject(void *, s32);
void destroySceneObjectBase(SceneObject *, s32);

/* Tears down a scene object: resets its vtable, clears the sub-objects, calls the virtual cleanup on each slot in reverse order, then finishes with the remaining sub-objects. */
void teardownSceneObject(SceneObject *obj, s32 fl) {
    SceneSlot *b;

    obj->vt = gSceneObjectVtable;
    shutdownSceneObject(obj);
    destroyDetachedNode(obj->unk1860, 2);
    b = obj->e;
    if (b) {
        SceneSlot *q = b + 7;
        if (b != q) {
            SceneSlot *f = b;
            do {
                q--;
                q->vt[2].fn((char *)q + q->vt[2].adjust, 2);
            } while (f != q);
        }
    }
    destroyCompositeEntryObject(obj->unkBE8, 2);
    detachAndResetObject(obj->b, 2);
    shutdownEntryObject(obj->unk758, 2);
    destroySceneObjectBase(obj, fl);
}
