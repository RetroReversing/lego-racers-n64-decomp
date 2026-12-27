void initPlacedObjectBase(void *);
void clearEntryValues(void *);
extern u8 entryDefaultFloat[];
typedef struct { u8 pad[0x18]; u8 flag; u8 p[3]; void *vt; } PlacedObject;

/* Initialises a placed object's base, sets its vtable and clears its flag. */
PlacedObject *createPlacedObject(PlacedObject *object) {
    initPlacedObjectBase(object);
    object->vt = entryDefaultFloat;
    object->flag = 0;
    clearEntryValues(object);
    return object;
}
