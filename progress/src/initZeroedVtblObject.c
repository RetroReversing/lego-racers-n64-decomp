extern char D_800CB530[];
typedef struct { s32 x, y, z, flags; void *vtbl; } VtblObject;

/* Sets the object's vtable to D_800CB530, clears its four s32 fields, and returns it. */
VtblObject *initZeroedVtblObject(VtblObject *self) {
    self->vtbl = D_800CB530;
    self->flags = 0;
    self->x = 0;
    self->y = 0;
    self->z = 0;
    return self;
}
