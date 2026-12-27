void destroyCompositeSubobjects(void *, s32);
void freeHeapBlock(void *);
extern u8 D_8003F700[];
typedef struct { void *vt; s32 pad; s32 x; } O;
/* Tears down the object's two composite subobjects, resets its vtable to the base table, and frees the block when flag bit 0 is set. */
void destroyObjectWithFlags(O *object, s32 flags) {
    destroyCompositeSubobjects(&object->x, 2);
    object->vt = D_8003F700;
    if (flags & 1) freeHeapBlock(object);
}
