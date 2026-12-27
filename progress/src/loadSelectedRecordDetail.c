typedef struct { u8 c[8]; } FixedName;
typedef struct { s32 key; FixedName nameA, nameB; u8 pad18[0x18]; s32 value; } ItemEntry;
typedef struct { s32 key; FixedName name; u8 pad0C[0x3C]; ItemEntry *items[4]; u8 pad58[0x64 - 0x58]; } CatalogRecord;
typedef struct { s32 active; s32 value; FixedName nameA, nameB; } ItemSlot;
typedef struct { u8 pad00[0x28]; s32 unk28; u8 pad2C[5]; FixedName unk31; u8 pad39[3]; ItemSlot slots[4]; } SlotPanel;
typedef struct { s32 unk0[3]; CatalogRecord *records; u32 count; } RecordTable;
typedef struct { SlotPanel *panel; u8 pad04[0x2624 - 4]; u8 subStatus[0x3DAC - 0x2624]; RecordTable table; } CatalogModel;
typedef struct { u8 pad00[0x18]; u32 flags; } Widget;
typedef struct { u8 pad00[0x354]; CatalogModel *model; u8 pad358[0xBC0 - 0x358]; u32 scrollBase; u8 pad[0x1860 - 0xBC4]; Widget enableWidget; u8 pad2[0x1904 - 0x187C]; CatalogRecord *currentRecord; u8 pad3[0x1A54 - 0x1908]; u8 textWidgetA[0x168]; u8 textWidgetB[0x78]; u8 panelWidget[0x2F0]; u8 itemWidget[0x2F4]; s32 unk2218; u32 selectedIndex; s32 unk2220; } DetailMenu;
s32 getSubStatusFlags(void *); s32 findRecordIndex(RecordTable *, CatalogRecord *); void selectListEntryByName(DetailMenu *); void setWidgetTextById(void *, u16, s32); void enableItem(void *, s32), disableItem(void *, s32), refreshMenuPanel(void *, s32);
static __inline__ void setWidgetEnabled(Widget *w, s32 on) { if (on) w->flags &= ~0x40000000; else w->flags |= 0x40000000; }
static __inline__ void copyName(FixedName *d, FixedName *s) { *d = *s; }
static __inline__ u8 anyBitSet(s32 b, s32 f) { return b & f; }

/* Loads the record at selectedIndex into the detail panel: copies its four item slots and enables the action item only when its status bit is set. */
void loadSelectedRecordDetail(DetailMenu *menu) {
    SlotPanel *panel;
    u32 i;
    s32 bit, hasItem;
    RecordTable *table;

    menu->model->panel->unk28 = 0;
    menu->selectedIndex = menu->scrollBase;
    setWidgetTextById(menu->textWidgetA, menu->selectedIndex + 0x4C, 0);
    setWidgetTextById(menu->textWidgetB, menu->selectedIndex + 0x61, 0);
    table = &menu->model->table;
    hasItem = 0;
    if (menu->selectedIndex < table->count) {
        menu->currentRecord = &table->records[menu->selectedIndex];
        panel = menu->model->panel;
        copyName(&panel->unk31, &menu->currentRecord->name);
        bit = 1 << findRecordIndex(&menu->model->table, menu->currentRecord);
        i = 0;
        while (1) {
            if (i >= 4) break;
            ItemEntry *item = menu->currentRecord->items[i];
            if (item) {
                copyName(&panel->slots[i].nameA, &item->nameA);
                copyName(&panel->slots[i].nameB, &item->nameB);
                panel->slots[i].active = 1;
                panel->slots[i].value = item->value;
            } else {
                panel->slots[i].nameA.c[0] = 0;
                panel->slots[i].nameB.c[0] = 0;
                panel->slots[i].active = 0;
                panel->slots[i].value = 0;
            }
            i++;
        }
        if (anyBitSet(bit, getSubStatusFlags(menu->model->subStatus))) hasItem = 1;
        if (hasItem) {
            enableItem(menu->itemWidget, 5);
            setWidgetEnabled(&menu->enableWidget, 1);
        } else {
            disableItem(menu->itemWidget, 5);
            refreshMenuPanel(menu->panelWidget, 0);
            setWidgetEnabled(&menu->enableWidget, 0);
        }
        menu->unk2218 = 0;
        menu->unk2220 = 0;
        selectListEntryByName(menu);
    }
}
