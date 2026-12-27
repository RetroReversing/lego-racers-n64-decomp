void initPlacedObjectBase(void *);
void *noopSlotHook(void *);
extern u8 gSlotObjectVtable[];
typedef struct { u8 pad[0x18]; u8 flag18; u8 p[3]; void *vtable; } SlotObject;
/* Initialises a slot object with the slot vtable, runs the no-op slot hook, and clears its flag. */
SlotObject *initNoopSlotObject(SlotObject *obj) {
    initPlacedObjectBase(obj);
    obj->vtable = gSlotObjectVtable;
    noopSlotHook(obj);
    obj->flag18 = 0;
    return obj;
}
