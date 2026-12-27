typedef struct { s32 unk0; s32 slots[3]; s32 count; s32 unk14; s8 flag18; s8 unk19[3]; void *vtable; } PlacedObject;
extern char D_800CAAD0[];

/* Initialises the base of a placed object: vtable, three slots set to -1, and cleared counters. */
PlacedObject *initPlacedObjectBase(PlacedObject *obj) {
    unsigned int i;

    obj->vtable = D_800CAAD0;
    obj->unk0 = 0;
    for (i = 0; i < 3; i++) {
        obj->slots[i] = -1;
    }
    obj->unk14 = 0;
    obj->count = 0;
    obj->flag18 = 0;
    return obj;
}
