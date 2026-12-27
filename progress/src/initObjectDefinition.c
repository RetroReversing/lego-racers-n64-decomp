typedef struct { u8 pad[0x1C]; void *vt; u8 rest[0x38 - 0x20]; } ObjectDefinition;
extern u8 D_800CB120[];
void initPlacedObjectBase(ObjectDefinition *);
void clearObjectDefinitionValues(ObjectDefinition *);

/* Sets up one object definition: runs the base setup, sets its vtable and clears its value fields. */
ObjectDefinition *initObjectDefinition(ObjectDefinition *def) {
    initPlacedObjectBase(def);
    def->vt = D_800CB120;
    clearObjectDefinitionValues(def);
    return def;
}
