s32 applyMergedEntries(void *owner, void *target, u16 idA, u16 idB, u16 slot);
s32 spawnMenuPart(void *owner);
void spawnTemplateItem(void *owner, void *target, u16 entryId, u16 overrideId);

/* Spawns the menu's template items and its merged entry lists, one per menu slot. */
void spawnMenuTemplates(char *menu) {
    spawnTemplateItem(menu, menu + 0x368, 0x52, 0x52);
    spawnTemplateItem(menu, menu + 0x3C4, 0x5B, 0x5B);
    spawnTemplateItem(menu, menu + 0x420, 0x5C, 0x5C);
    spawnMenuPart(menu);
    applyMergedEntries(menu, menu + 0x10B4, 3, 0x4B, 0x25);
    applyMergedEntries(menu, menu + 0x7E4, 0x5D, 0x4B, 0x21);
    applyMergedEntries(menu, menu + 0x4F4, 0x5E, 0x4B, 0x22);
    applyMergedEntries(menu, menu + 0xAD4, 0x5F, 0x4B, 0x23);
    applyMergedEntries(menu, menu + 0xDC4, 0x60, 0x4B, 0x24);
    applyMergedEntries(menu, menu + 0x13A4, 8, 0x4B, 0x26);
    applyMergedEntries(menu, menu + 0x1694, 0x61, 0x4B, 0x27);
}
