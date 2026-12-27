s32 initBasicObject(void *);
extern char D_8003C988[];
typedef struct { char pad[8]; void *vt; s32 counterA; s32 pad2; s32 counterB; } BasicCounterObject;

/* Initialises a basic object, sets its vtable, and zeroes its two counters. */
s32 initBasicCounterObject(void *obj) {
    initBasicObject(obj);
    ((BasicCounterObject *)obj)->vt = D_8003C988;
    ((BasicCounterObject *)obj)->counterA = 0;
    ((BasicCounterObject *)obj)->counterB = 0;
    return (s32)obj;
}
