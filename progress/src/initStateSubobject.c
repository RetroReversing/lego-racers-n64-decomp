void *initBasicObject(void *);
s32 *zeroStateBlockWords(void *);
extern u8 D_8003E440[];
typedef struct { u8 pad[8]; void *vt; u8 c[0x18]; s32 a, b, d, e; } O;
static __inline__ O *rest(O *o) { o->a = 0; o->b = 0; o->d = 0; o->e = 0; return o; }

/* Initializes a state subobject: base init, its vtable, a zeroed state block, and four cleared fields. */
O *initStateSubobject(O *o) {
    initBasicObject(o);
    o->vt = D_8003E440;
    zeroStateBlockWords(o->c);
    rest(o); return o;
}
