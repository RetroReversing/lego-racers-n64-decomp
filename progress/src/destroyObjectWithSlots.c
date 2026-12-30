typedef struct Slot {
    u8 b[0x18];
} Slot;

typedef struct ObjectWithSlots {
    u8 pad[0x12C];
    void *vtable;
    u8 p1[0x204 - 0x130];
    Slot slots[2];
    u8 p2[0x310 - 0x234];
    u8 subA[0x68];
    u8 subB[4];
} ObjectWithSlots;

extern u8 sGolObjectVtable[];
void clearObjectBaseState(ObjectWithSlots *o);
void releaseObjectBlock(void *, s32);
void destroyObjectWithBlock(void *, s32);
void destroySlot(Slot *, s32);
void destroyObjectBase(ObjectWithSlots *o, s32 flags);

/* Destroys an object with two slots: resets its base state, tears down each slot in reverse order, then runs the base destructor with the given flags. */
void destroyObjectWithSlots(ObjectWithSlots *o, s32 flags) {
    Slot *b, *e;

    o->vtable = sGolObjectVtable;
    clearObjectBaseState(o);
    releaseObjectBlock(o->subB, 2);
    destroyObjectWithBlock(o->subA, 2);
    b = o->slots;
    if (b != 0) {
        e = b + 2;
        if (b != e) {
            Slot *base = b;
            do {
                e--;
                destroySlot(e, 2);
            } while (base != e);
        }
    }
    destroyObjectBase(o, flags);
}
