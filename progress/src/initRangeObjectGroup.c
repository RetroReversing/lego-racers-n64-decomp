extern s32 gRacerSlotVtable;

/* Sets up this object's vtable and its three range sub-objects, then clears the racer slot fields. */
void *initRangeObjectGroup(void *obj) {
    *(s32 *)((s8 *)obj + 0x3B4) = (s32)&gRacerSlotVtable;
    constructRangeObject((s8 *)obj + 0x18);
    constructRangeObject((s8 *)obj + 0x110);
    constructRangeObject((s8 *)obj + 0x208);
    initRangeObject((s8 *)obj + 0x2FC);
    clearRacerSlotFields(obj);
    return obj;
}
