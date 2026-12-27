void *initResettingSlotObject(void *);
extern u8 D_800CC3E8[];

typedef struct {
    void *vtable;
    u8 pad[0x120];
    s32 counters[6];
} CountedSlotObject;

static __inline__ CountedSlotObject *resetCounters(CountedSlotObject *object) {
    object->vtable = D_800CC3E8;
    object->counters[0] = 0; object->counters[1] = 0; object->counters[2] = 0;
    object->counters[3] = 0; object->counters[4] = 0; object->counters[5] = 0;
    return object;
}

/* Initializes a slot object, then points it at its vtable and zeroes its six counters. */
CountedSlotObject *initCountedSlotObject(CountedSlotObject *object) {
    initResettingSlotObject(object);
    resetCounters(object); return object;
}
