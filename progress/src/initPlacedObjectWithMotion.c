extern s32 gPlacedObjectMotionVtbl;
typedef struct { u8 pad[0x18]; u8 c; u8 p2[3]; void *vt; } S;
S *initPlacedObjectBase(S *);
void resetObjectMotion(S *);
static __inline__ S *rest(S *t) { t->c = 0; return t; }

/* Initializes a placed object with its motion vtable and resets its motion state. */
S *initPlacedObjectWithMotion(S *obj) {
    initPlacedObjectBase(obj);
    obj->vt = &gPlacedObjectMotionVtbl;
    resetObjectMotion(obj);
    return rest(obj);
}
