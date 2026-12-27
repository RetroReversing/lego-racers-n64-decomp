typedef struct { char pad[0x98]; s16 off; s16 pad2; void (*fn)(void *, s32); } VT800E6D60;
typedef struct { VT800E6D60 *vt; } O800E6D60;
typedef struct { O800E6D60 *obj; s32 handle; s32 x8; s32 xC; char view[0x118 - 0x10]; s32 x118; } S800E6D60;
void resetViewState(void *);
/* Clears a bound handle: resets its view state, releases the handle through the bound object's vtable slot if it has one, then zeroes the handle fields. */
void clearBoundHandle(S800E6D60 *binding) {
    resetViewState(binding->view);
    if (binding->obj != NULL) {
        if (binding->handle != 0) {
            binding->obj->vt->fn((char *)binding->obj + binding->obj->vt->off, binding->handle);
        }
        binding->obj = NULL;
    }
    binding->handle = 0;
    binding->x8 = 0;
    binding->xC = 0;
    binding->x118 = 0;
}
