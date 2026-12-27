extern char D_80040A30[];
typedef struct { char pad[0x34]; void *vt; s32 unk38; s32 unk3C; s32 unk40; } Transform;
void initTransformDefaults(Transform *);
void *initDefaultSubobject(void *);
static __inline__ Transform *clearTransformCounters(Transform *t) {
    t->unk38 = 0;
    t->unk3C = 0;
    return t;
}
/* Initializes a transform and its default subobject at 0x40, sets its vtable, then clears its counters. */
Transform *initTransformWithSubobject(Transform *transform) {
    initTransformDefaults(transform);
    transform->vt = D_80040A30;
    initDefaultSubobject(&transform->unk40);
    return clearTransformCounters(transform);
}
