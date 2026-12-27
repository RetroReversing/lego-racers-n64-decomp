/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 spawnTemplateItem();
s32 spawnPlainTemplateItem();
s32 runClonedTemplate();

/* Spawns a part's fixed template items, one cloned template, and twelve numbered template items (0x5C bytes apart). */ void spawnPartTemplates(s32 owner) {
    s32 baseItem;
    s32 itemOffset;
    u32 i;

    baseItem = owner + 0x2384;
    spawnPlainTemplateItem(owner, baseItem, 0x47, 0x44);
    runClonedTemplate(owner, owner + 0x2418, baseItem, 0x9D, 0x56);
    i = 0;
    itemOffset = 0x2E84;
    do {
        spawnTemplateItem(owner, owner + itemOffset, 0xA5, (i + 0xA6) & 0xFFFF);
        i += 1;
        itemOffset += 0x5C;
    } while (i < 0xCU);
}
