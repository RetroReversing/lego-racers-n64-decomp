void fitWindowToParent();
s32 applyMergedEntries();
s32 spawnTemplateItem();
s32 spawnTemplateItemKind();
s32 spawnPlainTemplateItem();
s32 runClonedTemplate();
s32 registerMenuItem();

// Spawns the menu's fixed items and its ten list rows (0x78 bytes apart) inside the menu struct, then merges the entry lists.
void initMenuItems(s32 menu) {
    s32 plainItem;
    s32 i;
    s32 rowOffset;
    void *child;
    void *row;

    spawnTemplateItem(menu, menu + 0x368, 0x52, 0x52);
    child = menu + 0x3C4;
    spawnTemplateItemKind(menu, child, 0x43, 0x43, 0x9C);
    fitWindowToParent(child, 0x1E);
    plainItem = menu + 0xE30;
    spawnPlainTemplateItem(menu, plainItem, 0x46, 0x44);
    runClonedTemplate(menu, menu + 0x43C, plainItem, 0x145, 0x55);
    i = 0;
    rowOffset = 0xEC4;
    do {
        row = menu + rowOffset;
        spawnTemplateItemKind(menu, row, 0x9E, 0x40, (i + 0x9D) & 0xFFFF);
        registerMenuItem(menu + 0xE30, row);
        i += 1;
        rowOffset += 0x78;
    } while (i < 0xA);
    applyMergedEntries(menu, menu + 0x1374, 0x48, 0x4C, 0x10);
}
