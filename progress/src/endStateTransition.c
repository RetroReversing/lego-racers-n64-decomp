typedef struct { short delta; short pad; void (*fn)(); } VEnt;
typedef struct { char p[0xcc]; VEnt *vt; } ChildObj;
typedef struct { char p[0x3fc]; ChildObj obj; } Child;
typedef struct StateOwner { char p0[0x14]; int f14; char p1[0x2c-0x18]; int mode; } StateOwner;
void broadcastStateChange(StateOwner *, int, int);

/* Ends a state transition: if a child is attached, runs its teardown for the current mode, then broadcasts state 3 and sets f14. */
void endStateTransition(StateOwner *owner, Child *child) {
    if (child != 0) {
        switch (owner->mode) {
        case 0: { ChildObj *o = &child->obj; o->vt[18].fn((char *)o + o->vt[18].delta); } break;
        case 1: { ChildObj *o = &child->obj; o->vt[20].fn((char *)o + o->vt[20].delta); } break;
        }
    }
    broadcastStateChange(owner, owner->f14, 3); owner->f14 = 1;
}
