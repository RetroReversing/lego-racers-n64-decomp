/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 spawnTemplateItem();
s32 spawnPlainTemplateItem();
s32 runClonedTemplate();

/* Spawns the HUD's fixed set of template items and clones one template into the HUD state. */ void spawnHudTemplates(s32 state) {
    s32 itemTarget;
    s32 entryOffset;
    u32 i;

    itemTarget = state + 0x3C4;
    spawnPlainTemplateItem(state, itemTarget, 0x47, 0xB7);
    runClonedTemplate(state, state + 0x458, itemTarget, 0xB2, 0x56);
    i = 0;
    entryOffset = 0x1994;
    do {
        spawnTemplateItem(state, state + entryOffset, 0xA5, (i + 0xA6) & 0xFFFF);
        i += 1;
        entryOffset += 0x5C;
    } while (i < 0xCU);
}
