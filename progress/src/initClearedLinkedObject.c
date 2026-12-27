void initPlacedObjectBase(void *);
void *clearObjectLinkSlots(void *);
extern u8 gLinkedObjectVtable[];
typedef struct { u8 pad[0x18]; u8 flag18; u8 p[3]; void *vtable; } LinkedObject;
/* Initialises a linked object with the linked vtable, clears its link state, and clears its flag. */
LinkedObject *initClearedLinkedObject(LinkedObject *obj) {
    initPlacedObjectBase(obj);
    obj->vtable = gLinkedObjectVtable;
    clearObjectLinkSlots(obj);
    obj->flag18 = 0;
    return obj;
}
