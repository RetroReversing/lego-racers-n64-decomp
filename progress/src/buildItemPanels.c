typedef signed int s32;
typedef unsigned short u16;
s32 spawnTemplateItem(void *scene, void *panel, u16 templateId, u16 dataId);
s32 spawnTemplateItemKind(void *scene, void *panel, u16 templateId, u16 dataId, u16 kind);
void populateListItems(void *scene);
/* Builds the item panels for a scene: spawns the template items into their panels, filling the item lists in between, each keyed by template and data ids. */
void buildItemPanels(char *scene) {
    spawnTemplateItem(scene, scene + 0x172C, 0x52, 0x52);
    populateListItems(scene);
    spawnTemplateItemKind(scene, scene + 0x19B0, 0xFD, 0x40, 0x56);
    spawnTemplateItemKind(scene, scene + 0x1A28, 0xFE, 0x40, 0x57);
    spawnTemplateItemKind(scene, scene + 0x1BF4, 0x96, 0x40, 0x56);
    spawnTemplateItemKind(scene, scene + 0x1C6C, 0x97, 0x40, 0x56);
    spawnTemplateItem(scene, scene + 0x1788, 0x8E, 0x54);
    spawnTemplateItem(scene, scene + 0x17E4, 0x8F, 0x54);
    spawnTemplateItem(scene, scene + 0x1840, 0x90, 0x53);
    spawnTemplateItem(scene, scene + 0x189C, 0x91, 0x53);
    spawnTemplateItem(scene, scene + 0x18F8, 0x94, 0xD0);
    spawnTemplateItem(scene, scene + 0x1954, 0x95, 0xD1);
    spawnTemplateItemKind(scene, scene + 0x1AA0, 0x92, 0x40, 0x72);
    spawnTemplateItemKind(scene, scene + 0x1B18, 0x93, 0x40, 0x1F);
}
