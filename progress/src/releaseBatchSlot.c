typedef struct { char pad[0x90]; s16 off; s16 pad2; void (*fn)(void *, s32); } VT800E4ED0;
typedef struct { VT800E4ED0 *vt; } O800E4ED0;
typedef struct { s32 x0; s32 handle; O800E4ED0 *owner; s32 c; s32 d; s32 e; } S800E4ED0;
/* Releases a batch slot: if it holds a handle, tells its owner to release it, then clears the slot. */
void releaseBatchSlot(S800E4ED0 *slot) {
    if (slot->owner != NULL && slot->handle != 0) {
        slot->owner->vt->fn((char *)slot->owner + slot->owner->vt->off, slot->handle);
    }
    slot->handle = 0;
    slot->owner = NULL;
    slot->c = 0;
    slot->d = 0;
    slot->e = 0;
}
