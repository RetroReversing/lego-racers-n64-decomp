typedef struct { s16 baseOffset; s16 id; void (*fn)(); } VtEntry;
typedef struct { char pad[0x138]; VtEntry onEntriesApplied; } VTable;
typedef struct { VTable *vt; } ObjectBase;
void applyMergedEntries(ObjectBase *, char *, int, int, int);
/* Applies the merged entry sets to this object's sub-objects, calls the vtable hook between the first and second sets, then applies the rest. */
void initObjectEntries(ObjectBase *obj) {
    applyMergedEntries(obj, (char *)obj + 0x448, 0xFA, 0x4B, 0x11);
    obj->vt->onEntriesApplied.fn((char *)obj + obj->vt->onEntriesApplied.baseOffset);
    applyMergedEntries(obj, (char *)obj + 0x738, 0xFC, 0x4B, 0x13);
    applyMergedEntries(obj, (char *)obj + 0xA28, 0xFD, 0x4B, 0x17);
    applyMergedEntries(obj, (char *)obj + 0xD18, 0xFE, 0x4B, 0x18);
    applyMergedEntries(obj, (char *)obj + 0x12F8, 0xFF, 0x4B, 0x9C);
    applyMergedEntries(obj, (char *)obj + 0x1008, 0x27, 0x4B, 0x58);
    applyMergedEntries(obj, (char *)obj + 0x18D8, 0x48, 0x4C, 2);
}
