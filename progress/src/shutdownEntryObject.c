typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 p[0x54]; VE *vt; u8 q[4]; } E;
typedef struct { u8 p[0x54]; void *vt; u8 x58[0xFC - 0x58]; E e[8]; } S;
extern u8 buildRingArc[];
void detachObjectNode(S *);
void destroyDetachedNode(void *, s32);
void destroyNodeBase(S *, s32);
/* Shuts down an object: runs each of its 8 entries' vtable slot 2 in reverse order, then shuts down its sub-object and base node. */
void shutdownEntryObject(S *obj, s32 flags) {
    E *entries, *entry;
    obj->vt = buildRingArc + 0xB68;
    detachObjectNode(obj);
    entries = obj->e;
    if (entries != 0 && (entry = obj->e + 8, entries != entry)) {
        E *first = entries;
        do { entry--; entry->vt[2].f((u8 *)entry + entry->vt[2].d, 2); } while (first != entry);
    }
    destroyDetachedNode(obj->x58, 2);
    destroyNodeBase(obj, flags);
}
