typedef struct Obj Obj;
typedef struct { short d; short p; void *f; } VTE;
struct Obj {
    char pad0[0x54];
    VTE *vt;
    char pad58[0x60 - 0x58];
    Obj *next;
    Obj *child;
    char pad68[0x12C - 0x68];
    unsigned char flags;
    char pad12D[0x198 - 0x12D];
    Obj *other;
};
#define VE(o, off) ((VTE *)((char *)(o)->vt + (off)))
#define CALL0(o, off) (((int (*)(void *))VE(o, off)->f)((char *)(o) + VE(o, off)->d))
#define CALL1(o, off, a) (((int (*)(void *, int))VE(o, off)->f)((char *)(o) + VE(o, off)->d, a))

/* Returns the first child whose vtable slot 0xC8 reports active, or the owner itself when it is active with no active child. Clears the matching state slot on the result. */
Obj *findActiveChild(Obj *owner) {
    Obj *child;
    Obj *found;
    if (owner->flags & 2) {
        for (child = owner->other; child != 0; child = child->next) {
            found = (Obj *)CALL0(child, 0xC8);
            if (found != 0) goto found;
        }
        CALL1(owner, 0xA8, 0);
        return 0;
    }
    if (CALL0(owner, 0xC0) != 0) {
        for (child = owner->child; child != 0; child = child->next) {
            found = (Obj *)CALL0(child, 0xC8);
            if (found != 0) goto found;
        }
        CALL1(owner, 0xA0, 0);
        return owner;
    }
    return 0;
found:
    CALL1(found, 0xA0, 0);
    return found;
}
