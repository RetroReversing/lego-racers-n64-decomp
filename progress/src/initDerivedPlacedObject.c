void initPlacedObjectBase(void *);
void *resetPlacedObjectSlots(void *);
extern u8 PARSE_ERROR_FILE[];
typedef struct { u8 pad[0x18]; u8 f; u8 p[3]; void *vt; } O;
static __inline__ O *rest(O *o) { o->f = 0; return o; }

/* Initializes a placed object as a derived one: base init, installs the derived vtable, resets its slots, then clears the flag at 0x18. */
O *initDerivedPlacedObject(O *o) {
    initPlacedObjectBase(o);
    o->vt = PARSE_ERROR_FILE;
    resetPlacedObjectSlots(o);
    rest(o); return o;
}
