/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void fitWindowToParent();
s32 setStatusLabel();
s32 cycleSlotIndex();
s32 resetSlotBuffers();
s32 spawnListRow();
s32 markItemsDirty();
s32 refreshItemStates();
s32 updateItemFlags();
s32 setWidgetTextById();
s32 enableItem();
s32 disableItem();
s32 refreshMenuPanel();

/* Marks the page's five item slots dirty, sets up the header, then enables the slots for the current mode and runs the layout helpers. */ void layoutPageItems(void *page) {
    void *header;
    void *slot0;
    void *slot3;
    void *slot4;
    void *slot1;
    void *slot2;
    void *focusSlot;

    slot0 = page + 0x30E8;
    slot1 = page + 0x33D8;
    slot2 = page + 0x36C8;
    M2C_FIELD(slot0, s32 *, 0x18) |= 0x40000000;
    slot3 = page + 0x39B8;
    M2C_FIELD(slot1, s32 *, 0x18) |= 0x40000000;
    M2C_FIELD(slot2, s32 *, 0x18) |= 0x40000000;
    slot4 = page + 0x3CA8;
    M2C_FIELD(slot3, s32 *, 0x18) |= 0x40000000;
    M2C_FIELD(slot4, s32 *, 0x18) |= 0x40000000;
    markItemsDirty(page, 0);
    setStatusLabel(page + 0x4868, 2);
    header = page + 0x3070;
    setWidgetTextById(header, 3, 1);
    fitWindowToParent(header, 0x1E);
    if (M2C_FIELD(page, s32 *, 0x1724) != 0) {
        enableItem(slot1, 5);
        enableItem(slot3, 5);
        enableItem(slot4, 5);
        if (M2C_FIELD(page, s32 *, 0x1724) == 0x65) {
            disableItem(slot0, 5);
            disableItem(slot2, 5);
            focusSlot = slot1;
        } else {
            enableItem(slot0, 5);
            enableItem(slot2, 5);
            focusSlot = slot0;
        }
        refreshMenuPanel(focusSlot, 4);
        if (M2C_FIELD(page, s32 *, 0x1724) >= 2) {
            refreshItemStates(page, 0);
        } else {
            updateItemFlags(page, 0);
        }
        cycleSlotIndex(page, 0);
    } else {
        enableItem(slot0, 5);
        disableItem(slot1, 5);
        disableItem(slot2, 5);
        disableItem(slot3, 5);
        disableItem(slot4, 5);
        refreshMenuPanel(slot0, 5);
        updateItemFlags(page, 0);
        resetSlotBuffers(page, 0);
    }
    spawnListRow(page, 0);
}
