#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[60]; } VT;

void updateSlotObjects(void *);
s32 updateCameraFrame(void *, void *);
typedef struct { char p[0x18]; s32 x18; char p2[0xa4]; s32 c0[4]; } S;

/* Copies four values from the entry into the slot, runs the camera update, and reports whether the slot's index is negative. */
s32 bindEntryToSlot(S *slot, void *entry) {
    s32 z = 0;

    slot->c0[0] = F(s32, entry, 0x74);
    slot->c0[1] = F(s32, entry, 0x78);
    slot->c0[2] = F(s32, entry, 0x7c);
    slot->c0[3] = F(s32, entry, 0x80);
    if (updateCameraFrame(slot, entry)) {
        updateSlotObjects(slot);
    }
    return slot->x18 < z;
}
