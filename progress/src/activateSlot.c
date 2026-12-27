typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { u8 p[0x30]; s32 a; u8 q[4]; s32 b; u8 fl; u8 r[3]; s32 c; } S;
void addRecentValue(s32, void *);
void markObjectActive(S *, s32, O *);
/* Marks a slot active for the given id: saves the previous id, sets the active flag, runs the slot's setup, and notifies the owner. */ void activateSlot(S *slot, s32 id, O *owner) {
    slot->b = slot->a;
    slot->fl |= 2;
    addRecentValue(id, (u8 *)slot + 0x20);
    markObjectActive(slot, id, owner);
    if (owner != 0) owner->vt[11].f((u8 *)owner + owner->vt[11].d, id, slot, slot);
    slot->c = id;
}
