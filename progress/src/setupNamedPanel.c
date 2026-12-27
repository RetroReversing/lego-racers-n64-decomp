#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
extern char displayNameBuffer[]; extern char D_800CD4C8[], D_800CD4D8[], D_800CD4B0[]; int copyFixedString(void*,void*,int); void *memset(void*,int,unsigned); void createPanelObject(void*,void*,s32), initPanelObject(void*,void*,s32), initPanelEntry(void*,void*);
/* Sets up a named display panel: loads its name, builds the panel object and its entry from the game state, then restores the name. */
void setupNamedPanel(char *owner, char *state, s32 mode) {
    s32 panelArgs[6];
    s32 entryArgs[4];
    if (!state) state = F(char*, owner, 0x354);
    if (D_800CD4C8) { copyFixedString(displayNameBuffer, D_800CD4C8, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0;
    memset(panelArgs, 0, 0x18);
    memset(entryArgs, 0, 0x10);
    createPanelObject(state + 0x3ddc, D_800CD4D8, I(F(char*, state, 0), 0x1c));
    panelArgs[1] = I(F(char*, F(char*, state, 0), 4), 0x6c);
    panelArgs[2] = I(F(char*, F(char*, state, 0), 4), 0x78);
    panelArgs[3] = (s32)(state + 0x3ddc);
    panelArgs[4] = I(F(char*, state, 0), 0x1c);
    panelArgs[5] = 1;
    initPanelObject(state + 0x4540, panelArgs, mode);
    entryArgs[0] = panelArgs[1];
    entryArgs[1] = panelArgs[2];
    entryArgs[3] = (s32)(state + 0x4540);
    entryArgs[2] = 12;
    initPanelEntry(state + 0x459c, entryArgs);
    if (D_800CD4B0) { copyFixedString(displayNameBuffer, D_800CD4B0, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0;
}
