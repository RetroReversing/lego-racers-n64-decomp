typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x90]; VE e; } VT;
typedef struct { char b[0x170]; } SlotA;
typedef struct { char b[0x9F4]; } SlotB;
typedef struct { VT *vt; char pad0[0x364 - 4]; int locked; char pad1[0x420 - 0x368]; SlotA a[4]; SlotB b[4]; } Owner;

/* While the owner is locked, does nothing and reports handled. Otherwise forwards the event for slot q to the owner's handler, passing that slot's paired state. */
int dispatchSlotEvent(Owner *obj, SlotA *q) {
    int i;
    if (obj->locked != 0) return 1;
    for (i = 0; i < 4; i++) {
        if (q == &obj->a[i]) {
            obj->vt->e.f((char *)obj + obj->vt->e.d, &obj->b[i]);
            return 1;
        }
    }
    return 0;
}
