extern u8 gObjectDerivedVtable[];
extern u8 gObjectBaseVtable[];
typedef struct BaseObject { void *vt; s32 base[3]; s32 a, b, c, d, e; } BaseObject;
BaseObject *initObjectBaseFields(BaseObject *obj);

/* Initialises the base object, then sets the derived vtable and clears the derived fields. */
BaseObject *initDerivedObjectFields(BaseObject *obj) {
    initObjectBaseFields(obj);
    obj->vt = gObjectDerivedVtable;
    obj->a = 0;
    obj->b = 0;
    obj->c = 0;
    obj->d = 0;
    obj->e = 0;
    return obj;
}
