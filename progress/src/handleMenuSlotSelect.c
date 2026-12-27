#define FIELD(t, p, off) (*(t *)((s8 *)(p) + (off)))
#define IS_SLOT(o) (slot == menu + (o))
#define MENU_STATE(m) FIELD(u16, m, 0x360)
#define MENU_OWNER(m) FIELD(void *, m, 0x354)
#define MENU_CONTEXT(m) FIELD(s32, m, 0x284)
#define MENU_SELECTED(m) FIELD(char *, m, 0x35c)
#define MENU_DIRTY(m) FIELD(s32, m, 0x364)
#define OWNER_FLAGS(o) FIELD(s32, o, 0x4614)

void applyMergedEntries(void*,void*,s32,s32,s32),releaseScreenObjects(void*,void*),releaseLastTreeNode(s32),spawnWidgetAt(void*,void*,void*,s32);

/* Runs when the menu cursor lands on a slot: sets the menu state for that slot, toggles the owner's
   flag bit 2 where needed, and remembers the slot unless the state comes back as 0xffff. */
void handleMenuSlotSelect(char *menu, char *slot)
{
    if (IS_SLOT(0x7e4)) {
        MENU_STATE(menu) = 5;
        OWNER_FLAGS(MENU_OWNER(menu)) &= ~2;
    } else if (IS_SLOT(0x4f4)) {
        MENU_STATE(menu) = 6;
        OWNER_FLAGS(MENU_OWNER(menu)) &= ~2;
    } else if (IS_SLOT(0xad4)) {
        MENU_STATE(menu) = 6;
        OWNER_FLAGS(MENU_OWNER(menu)) |= 2;
    } else if (IS_SLOT(0xdc4))
        MENU_STATE(menu) = 0x1d;
    else if (IS_SLOT(0x10b4)) {
        MENU_STATE(menu) = 3;
        releaseScreenObjects(menu, MENU_OWNER(menu));
    } else if (IS_SLOT(0x13a4))
        MENU_STATE(menu) = 8;
    else if (IS_SLOT(0x1694)) {
        applyMergedEntries(menu, menu + 0x1984, 0xa1, 0x4f, 0x73);
        applyMergedEntries(menu, menu + 0x1c74, 0xa1, 0x4e, 0x74);
        spawnWidgetAt(menu, menu + 0x1984, menu + 0x1c74, 0x75);
    } else if (IS_SLOT(0x1984)) {
        releaseLastTreeNode(MENU_CONTEXT(menu));
        MENU_STATE(menu) = 0;
    } else if (slot == menu + 0x1c74 || slot == menu + 0x1f64)
        releaseLastTreeNode(MENU_CONTEXT(menu));
    if (MENU_STATE(menu) != 0xffff) {
        MENU_SELECTED(menu) = slot;
        MENU_DIRTY(menu) = 1;
    }
}
