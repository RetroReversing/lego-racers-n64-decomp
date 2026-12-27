typedef struct { char pad[0x88]; s16 off; s16 pad2; void (*fn)(void *, s32); } VT800E6994;
typedef struct { VT800E6994 *vt; } O800E6994;
typedef struct { s32 x0; s32 h; O800E6994 *o; s32 c; s32 d; s32 e; char pad[0x30 - 0x18]; s32 x30; s32 x34; s32 x38; } S800E6994;
/* Releases the handle bound to a slot through its owner's release callback, then clears the slot's binding and state fields. */ void releaseBoundHandle(S800E6994 *slot) {
    if (slot->o != NULL && slot->h != 0) {
        slot->o->vt->fn((char *)slot->o + slot->o->vt->off, slot->h);
    }
    slot->o = NULL;
    slot->h = 0;
    slot->c = 0;
    slot->d = 0;
    slot->e = 0;
    slot->x30 = 0;
    slot->x38 = 0;
}
