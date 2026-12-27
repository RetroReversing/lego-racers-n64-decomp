/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initWindowEntries();
s32 applyWindowMerges();
s32 spawnListItems();
s32 spawnTemplateItem();

/* Builds a window's contents: spawns its template item into the sub-object at +0x3014, spawns the list items, then initialises the window entries and applies merges. */ void buildWindowLayout(s32 owner) {
    spawnTemplateItem(owner, owner + 0x3014, 0x52, 0x52);
    spawnListItems(owner);
    initWindowEntries(owner);
    applyWindowMerges(owner);
}
