/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void fitWindowToParent();
s32 spawnTemplateItem();
s32 spawnTemplateItemKind();

/* Spawns the two template items of a panel (ids 0x52 and 0x43), then fits the second item's window to its parent with a 0x1E inset. */ void spawnPanelItems(s32 panel) {
    void *window;

    spawnTemplateItem(panel, panel + 0x374, 0x52, 0x52);
    window = panel + 0x3D0;
    spawnTemplateItemKind(panel, window, 0x43, 0x43, 0x10);
    fitWindowToParent(window, 0x1E);
}
