typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { VE *vt; } O;
void markObjectActive(u8 *, s32, O *);

/* Marks obj active, then, if there is an owner, calls the owner's notify method (vtable slot 7) with obj and arg. */
void activateAndNotifyOwner(u8 *obj, s32 arg, O *owner) {
    markObjectActive(obj, arg, owner);
    if (owner != 0) owner->vt[7].f((u8 *)owner + owner->vt[7].d, arg, obj, obj);
}
