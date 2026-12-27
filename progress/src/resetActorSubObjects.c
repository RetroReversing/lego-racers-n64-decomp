typedef struct VEntry {
    s16 offset;
    s16 index;
    s32 (*fn)(void *, ...);
} VEntry;

typedef struct VTable {
    VEntry e[4];
} VTable;

void *memset(void *, int, unsigned int);
void resetActorState(void *);
void detachObjectNode(void *);

static __inline__ void resetSubObject(char *obj, s32 offset) {
    char *sub = obj + offset;
    VTable *vt = *(VTable **)(obj + offset + 0x54);
    vt->e[3].fn(sub + vt->e[3].offset);
}

/* Clears the actor's two scratch blocks, resets its three sub-objects, detaches it from its list and resets its state. */
void resetActorSubObjects(void *obj) {
    memset((char *)obj + 0x1CC, 0, 0x60);
    memset((char *)obj + 0x1A8, 0, 0x10);
    resetSubObject(obj, 0x22C);
    resetSubObject(obj, 0x288);
    resetSubObject(obj, 0x2E4);
    detachObjectNode((char *)obj + 0x340);
    resetActorState(obj);
}
