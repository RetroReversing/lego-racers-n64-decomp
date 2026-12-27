extern u8 displayNameBuffer[];
extern void tryFinishSegmentObject(void *), releaseObjectEntries(void *), releaseGameSubsystems(void *), flushPendingCount(void *), clearSceneGroupField(void *), releaseSubsystemRefs(void *), releaseObjectSlots(void *), clearSessionRefs(void *);

/* Releases a game object's subsystem references. Returns nonzero once its ref count is zero. */
s32 releaseGameObjectRefs(GameObject *o) {
    VtblObj *ctrl;
    SubsysB *b;

    displayNameBuffer[0] = 0;
    if (o->refCount) {
        ctrl = o->ctrlA;
        if (ctrl) {
            ctrl->vt[30].f((char *)ctrl + ctrl->vt[30].d);
            ctrl = o->ctrlA;
            if (ctrl) ctrl->vt[27].f((char *)ctrl + ctrl->vt[27].d, 3);
        }
        tryFinishSegmentObject(o->subB);
        releaseObjectEntries(o->subA);
        releaseGameSubsystems(o);
        flushPendingCount(o);
        clearSceneGroupField(o);
        releaseSubsystemRefs(o);
        releaseObjectSlots(o);
        b = o->ctrlB;
        b->vt[15].f((char *)b + b->vt[15].d);
        clearSessionRefs(o);
    }
    return o->refCount == 0;
}
