void applyMergedEntries(void *, void *, s32, s32, s32); void spawnTemplateItemKind(void *, void *, s32, s32, s32); void fitWindowToParent(void *, s32);
/* Applies the merged entry sets to the window's sub-objects, spawns the template item kind, then fits the window to its parent. */
void initWindowEntries(char *window) {
    applyMergedEntries(window, window + 0x30E8, 0x98, 0x4B, 0x28);
    applyMergedEntries(window, window + 0x33D8, 0x99, 0x4B, 0x29);
    applyMergedEntries(window, window + 0x36C8, 0x9A, 0x4B, 0x2A);
    applyMergedEntries(window, window + 0x39B8, 0x9B, 0x4B, 0x2C);
    applyMergedEntries(window, window + 0x3CA8, 0x9C, 0x4B, 0x2D);
    applyMergedEntries(window, window + 0x4868, 0x48, 0x4C, 3);
    spawnTemplateItemKind(window, window + 0x3070, 0x43, 0x43, 3);
    fitWindowToParent(window + 0x3070, 0x1E);
}
