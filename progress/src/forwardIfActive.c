typedef struct { char pad[0x10]; s16 childOffset; s16 pad2; void (*handleEvent)(void *, void *, void *); } ForwardVtable;
typedef struct { ForwardVtable *vt; char pad[8]; s32 state; } ForwardObject;

/* Forwards an event to the object's child when the object is in state 1. */
void forwardIfActive(ForwardObject *obj, void *event) {
    if (obj->state == 1) {
        obj->vt->handleEvent((char *)obj + obj->vt->childOffset, event, obj);
    }
}
