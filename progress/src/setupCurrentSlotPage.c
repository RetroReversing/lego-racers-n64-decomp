#define FIELD(t, p, o) (*(t *)((s8 *)(p) + (o)))

#define SLOT_LIST_OFF 0x14d4
#define PAGE_BANK_OFF 0x354
#define BANK_ENTRY_STRIDE 0x4e4
#define BANK_ENTRY_BASE 0xde8

void *currentSlotEntry(void *);
void *nextSlotEntry(void *);
void releaseSlot(void *, void *);
void buildSlotList(void *, s32);
void seekSlotEntry(void *, void *);
void updateSlotWeightTotal(void *, void *);
void layoutPageItems(void *);
void refreshMenuPanel(void *, s32);

/* Points the page at the current slot's target, reloads it, and refreshes the slot list and panel. */
void setupCurrentSlotPage(char *page) {
    void *target = 0;
    char *slots = page + SLOT_LIST_OFF;
    void *cur = currentSlotEntry(slots);
    void *next = nextSlotEntry(slots);
    s32 kind = FIELD(s32, cur, 8);
    s32 index = FIELD(s32, cur, 0xc);

    switch (kind) {
    case 1:
        target = FIELD(char *, page, PAGE_BANK_OFF) + 0x2a4;
        break;
    case 2: {
        char *bank = FIELD(char *, page, PAGE_BANK_OFF);
        target = bank + index * BANK_ENTRY_STRIDE + BANK_ENTRY_BASE;
    } break;
    }
    releaseSlot(target, cur);
    FIELD(s32, page, 0x364) = 1;
    FIELD(u16, page, 0x360) = 3;
    buildSlotList(slots, FIELD(s32, slots, 0x2c));
    if (next && next != cur) {
        seekSlotEntry(slots, next);
    }
    updateSlotWeightTotal(page, FIELD(void *, page, PAGE_BANK_OFF));
    layoutPageItems(page);
    if (FIELD(s32, page, 0x1724)) {
        refreshMenuPanel(page + 0x39b8, 5);
    }
}
