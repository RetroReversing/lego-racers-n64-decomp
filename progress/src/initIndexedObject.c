extern s32 indexedObjectVtable;
typedef struct { u8 pad[0xC]; f32 timer; u8 p1[0x24 - 0x10]; void *vt; s32 a, b, c, d; } IndexedObject;
IndexedObject *initPoolEntryBase(IndexedObject *);
static __inline__ IndexedObject *clearIndexedObject(IndexedObject *o) { o->vt = &indexedObjectVtable; o->d = 0; o->a = 0; o->b = 0; o->c = 0; o->timer = -1.0f; return o; }
/* Initializes an indexed object: base setup, then the indexed vtable, cleared counters and a -1 timer. */
IndexedObject *initIndexedObject(IndexedObject *o) {
    initPoolEntryBase(o);
    return clearIndexedObject(o);
}
