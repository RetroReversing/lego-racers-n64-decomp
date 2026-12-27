typedef struct { s16 childOffset; s16 unk_02; void (*handle)(void *); } VtableSlot;
typedef struct { char pad[8]; VtableSlot *vtable; } VtableHolder;
typedef struct { char pad[0xC]; VtableHolder *child; } SlotForwarder;

/* Calls vtable slot 15 of the child object at +0xC, passing the child at the slot's offset. */
void forwardToChildSlot15(SlotForwarder *self) {
    VtableHolder *child = self->child;
    VtableSlot *vt = child->vtable;
    vt[15].handle((char *)child + vt[15].childOffset);
}
