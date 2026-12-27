typedef struct { void *vt; char p[0xC]; char a[0xE4]; char b[0xF4]; int z[7]; } S;
extern char gCompositeObjectVtable[];
S *initObjectBaseFields(S *);
void *func_801178F0(void *);
void *constructRangeObject(void *);
/* Constructs a composite object: runs the base constructor, installs the composite vtable, initializes both subobjects and clears the counters. */
S *initCompositeObject(S *obj) {
    initObjectBaseFields(obj);
    obj->vt = gCompositeObjectVtable;
    func_801178F0(obj->a);
    constructRangeObject(obj->b);
    obj->z[0] = 0; obj->z[1] = 0; obj->z[2] = 0; obj->z[3] = 0; obj->z[4] = 0; obj->z[5] = 0; obj->z[6] = 0;
    return obj;
}
