typedef struct { void *vt; u8 pad04[0xC]; s32 countA; s32 countB; } CounterObject;
extern u8 D_800CBDC0[];
void *initObjectBaseFields(void *);

/* Sets up a counter object: runs the base setup, sets its vtable and clears its two counters. */
void *initCounterObject(void *obj) {
    initObjectBaseFields(obj);
    ((CounterObject *)obj)->vt = D_800CBDC0;
    ((CounterObject *)obj)->countA = 0;
    ((CounterObject *)obj)->countB = 0;
    return obj;
}
