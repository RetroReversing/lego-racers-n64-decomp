typedef struct { s32 w[4]; } Quad;
typedef struct { s32 x0; s32 a[3]; s32 x10; s32 x14; Quad q1; Quad q2; s32 x38; } SlotParams;
typedef struct { s32 x0; s32 a[3]; s32 x10; s32 x14; u8 x18; char p[7]; u32 x20; Quad q1; Quad q2; s32 x44; } SlotObject;
void releaseSlotObject(SlotObject *);

/* Sets up a slot object from its parameters, releasing any previous setup first. The flag bits in the copied x20 field map to the x18 state bits; the slot is then marked active. */
void initSlotObject(SlotObject *slot, SlotParams *params) {
    u32 i;
    if (slot->x14) releaseSlotObject(slot);
    slot->x10 = params->x0;
    for (i = 0; i < 3; i++) slot->a[i] = params->a[i];
    slot->x0 = params->x10;
    slot->x20 = params->x14;
    slot->q1 = params->q1;
    slot->q2 = params->q2;
    slot->x44 = params->x38;
    if (slot->x20 & 1) slot->x18 |= 4;
    if (slot->x20 & 4) slot->x18 |= 2;
    slot->x14 = 4;
}
