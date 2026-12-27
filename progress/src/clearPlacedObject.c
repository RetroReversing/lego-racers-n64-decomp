extern s32 D_800CB2D8;
typedef struct { u8 pad0[0x18]; u8 x18; u8 pad1[3]; void *vt; s32 x20, x24, x28, x2C; u8 pad2[0x54 - 0x30]; u8 x54; } PlacedObject;
PlacedObject *initPlacedObjectBase(PlacedObject *);
static __inline__ PlacedObject *setDefaultFields(PlacedObject *obj) { obj->vt = &D_800CB2D8; obj->x20 = 0; obj->x24 = 0; obj->x18 = 0; obj->x54 = 0xFF; obj->x28 = 0; obj->x2C = 0; return obj; }
/* Resets one placed-object entry: runs the base init, then sets the default vtable and zeroes its fields. */
PlacedObject *clearPlacedObject(PlacedObject *obj) {
    initPlacedObjectBase(obj);
    return setDefaultFields(obj);
}
