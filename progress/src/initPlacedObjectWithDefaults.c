extern s32 D_800CB160;
typedef struct { u8 pad[0x18]; u8 c; u8 p2[3]; void *vt; s32 a, b, d, e; s16 f; } S;
S *initPlacedObjectBase(S *);
static __inline__ S *rest(S *t) { t->vt = &D_800CB160; t->a = 0; t->b = 0; t->d = 0; t->e = 0; t->f = 0; t->c = 0; return t; }
/* Runs the placed-object base init, then sets the object's vtable to the default table and zeroes its state fields. Returns the object. */ S *initPlacedObjectWithDefaults(S *obj) {
    initPlacedObjectBase(obj);
    return rest(obj);
}
