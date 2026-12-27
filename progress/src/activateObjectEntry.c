typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[10]; } VT;
typedef struct { VT *vt; } Listener;
typedef struct { u8 pad[0x20]; u8 x[4]; s32 index; u8 p2[4]; s32 prevIndex; u8 fl; u8 p3[3]; void *last; } Entry;
void setObjWord80(void *, void *);
void markObjectActive(void *, void *, void *);

/* Activates an entry: saves its index as the previous one, flags it, sets up the node, marks the entry active, notifies the listener, and remembers the node as the last one. */
void activateObjectEntry(Entry *o, void *node, Listener *listener) {
    o->prevIndex = o->index;
    o->fl |= 2;
    setObjWord80(node, o->x);
    markObjectActive(o, node, listener);
    if (listener != 0) listener->vt->e[9].f((char *)listener + listener->vt->e[9].d, node, o, o);
    o->last = node;
}
