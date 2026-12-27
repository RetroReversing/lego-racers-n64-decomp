void fitWindowToParent(void *window, s32 margin);
void spawnTemplateItem(void *owner, void *target, u16 entryId, u16 overrideId);
void spawnTemplateItemKind(void *manager, void *owner, u16 entryId, u16 overrideId, u16 kind);
void setupRacerDisplay(char *racer);
s32 applyMergedEntries(void *owner, void *target, u16 idA, u16 idB, u16 slot);

/* Spawns a racer's HUD template items: the icon sprites, the gauge block and two merged entry lists. */
void spawnRacerTemplates(char *racer) {
    char *gauge;

    spawnTemplateItem(racer, racer + 0x1908, 0x52, 0x52);
    setupRacerDisplay(racer);
    gauge = racer + 0x1964;
    spawnTemplateItemKind(racer, gauge, 0x43, 0x43, 0xD);
    fitWindowToParent(gauge, 0x1E);
    spawnTemplateItemKind(racer, racer + 0x19DC, 0x63, 0x40, 0x4A);
    spawnTemplateItemKind(racer, racer + 0x1A54, 0x64, 0x40, 0x4C);
    spawnTemplateItemKind(racer, racer + 0x1ACC, 0x65, 0x40, 0x4A);
    spawnTemplateItemKind(racer, racer + 0x1B44, 0x67, 0x40, 0x4B);
    spawnTemplateItemKind(racer, racer + 0x1BBC, 0x68, 0x40, 0x60);
    applyMergedEntries(racer, racer + 0x1F24, 0x49, 0x4F, 0x72);
    applyMergedEntries(racer, racer + 0x1C34, 0x48, 0x4C, 2);
}
