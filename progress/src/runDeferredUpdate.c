typedef struct { u8 pad[0x14]; s32 state; u8 pad18[4]; ChildVtbl *vt; } DeferredObject;

/* Runs the owner's deferred update through vtable slot 2 when the object's state is 5. */
void runDeferredUpdate(DeferredObject *obj) {
    ChildVtblEntry *slot;

    if (obj->state == 5) {
        slot = &obj->vt->e[2];
        slot->f((char *)obj + slot->d, obj);
    }
}
