typedef unsigned short u16;
typedef struct { char p[0x171C]; s32 rowCount; } S;
void populateListItems(S *); void spawnPlainTemplateItem(S *, void *, s32, s32); void runClonedTemplate(S *, void *, void *, u16, s32); void spawnTemplateItemKind(S *, void *, s32, s32, u16);

// Populates the list, then spawns each row's plain item and cloned template, and three sub-items per row.
void spawnListItems(S *menu) {
    s32 row, sub;
    populateListItems(menu);
    for (row = 0; row < menu->rowCount; row++) {
        spawnPlainTemplateItem(menu, (char *)menu + 0x172C + row * 0x94, 0x46, 0x44);
        runClonedTemplate(menu, (char *)menu + 0x1C2C + row * 0x9F4, (char *)menu + 0x172C + row * 0x94, row + 0x78, 0x55);
    }
    for (row = 0; row < menu->rowCount; row++)
        for (sub = 0; sub < 3; sub++)
            spawnTemplateItemKind(menu, (char *)menu + 0x1854 + row * 0x168 + sub * 0x78, 0x9E, 0x40, row + 2);
}
