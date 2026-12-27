extern s32 gGolEntryVtable;
typedef struct { u8 pad[0x18]; u8 c; u8 p2[3]; void *vt; s32 x; } S;
S *initPlacedObjectBase(S *);
/* Sets up a GOL entry as a placed object: base init, then the entry vtable and cleared fields. */ S *initGolEntry(S *entry) {
    S *result = initPlacedObjectBase(entry);
    result = entry;
    result->vt = &gGolEntryVtable;
    result->x = 0;
    result->c = 0;
    return result;
}
