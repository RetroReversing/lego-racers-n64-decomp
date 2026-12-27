typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[9]; } VT;
typedef struct { VT *vt; } Obj;
void clearLinkAndNotify(void *, void *, void *);

/* Initializes self from arg, then, if there is an owner, calls the owner's notify method (vtable slot 8) with self and arg. */
void initAndNotifyOwner(void *self, void *arg, Obj *owner) {
    clearLinkAndNotify(self, arg, owner);
    if (owner != 0) owner->vt->e[8].f((char *)owner + owner->vt->e[8].d, arg, self, self);
}
