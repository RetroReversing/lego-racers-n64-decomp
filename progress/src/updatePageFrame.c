#define FIELD(t, p, o) (*(t *)((s8 *)(p) + (o)))
#define FIELD_S32(p, o) FIELD(s32, p, o)
#define FIELD_PTR(p, o) FIELD(void *, p, o)
void postMenuRequest(void *); s32 testMenuBit(void *, s32); void *currentSlotEntry(void *); void switchPageState(void *); void setStatusLabel(void *, s32); void updateActiveSlots(void *, s32);

static __inline__ s32 anyMenuBitSet(void *o) { s32 r = 0; postMenuRequest(o); if (testMenuBit(o, 0) || testMenuBit(o, 1) || testMenuBit(o, 2) || testMenuBit(o, 3)) r = 1; return r; }

/* Per-frame page update: applies a pending page-state change, refreshes the status label for the current slot, then updates the active slots. */
void updatePageFrame(void *page, s32 dt) {
    void *slotList;
    if (FIELD_S32(page, 0x542c) != FIELD_S32(page, 0x5428) && FIELD_S32(FIELD_PTR(page, 0x35c), 0x50) >= 0) switchPageState(page);
    slotList = (char *)page + 0x14d4;
    if (currentSlotEntry(slotList)) {
        if (FIELD_S32(currentSlotEntry(slotList), 8) == 1 && anyMenuBitSet(FIELD(char *, page, 0x354) + 0xbf4)) setStatusLabel((char *)page + 0x36c8, 0x2b);
        else setStatusLabel((char *)page + 0x36c8, 0x2a);
    }
    updateActiveSlots(page, dt);
}
