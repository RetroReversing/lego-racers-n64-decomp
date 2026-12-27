extern s32 D_800CD188;
typedef struct { char pad0[0x18]; void *vt; } RangedObj;

void *initNodeBase(void *);
void resetRangedFields(void *);
void *constructRangeObject(void *);
s32 initStateSubobject(void *);

/* Initializes a ranged object: base node init, its vtable, the range sub-object at 0x1C, a sub-object at 0x118, then clears its fields. */
void *initRangedObject(void *obj) {
    initNodeBase(obj);
    ((RangedObj *)obj)->vt = &D_800CD188;
    constructRangeObject((char *)obj + 0x1C);
    initStateSubobject((char *)obj + 0x118);
    resetRangedFields(obj);
    return obj;
}
