typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { char p[0x1C]; s32 x1c; } Header;
typedef struct { Header *h; char p[0x2CF8-4]; char x2cf8[0x459C-0x2CF8]; s32 x459c; } Menu;
typedef struct { char p[8]; VE *vt; } Label;
typedef struct { char p[0x3700]; char x3700[0x4CF8-0x3700]; Label x4cf8; } Panel;
extern char D_800CD038[];
void setupNamedPanel(Panel *, Menu *, s32); s32 runPanelTransition(Panel *, Menu *, s32); void setPanelColorPair(Panel *, u8 *, u8 *); void detachVehicleAndFreeBuffers(void *); void initPanelRowLoader(Panel *, Menu *, s32); void updatePartKeys(Panel *); void rerollObjectName(Panel *); void refreshMenuPanel(void *, s32);

/* Shows the named panel for entry c: sets the panel up on first use, sets its colours, writes the entry's value into the label, then refreshes the menu panel. Returns 0 if the entry is not ready. */
s32 showNamedPanel(Panel *panel, Menu *menu, s32 c) {
    u8 colors[8];
    u8 keyColor[4];
    if (!menu->x459c) setupNamedPanel(panel, menu, 0);
    if (!runPanelTransition(panel, menu, c)) return 0;
    colors[0] = colors[1] = colors[2] = 0x80;
    colors[3] = keyColor[0] = keyColor[1] = keyColor[2] = keyColor[3] = 0xFF;
    setPanelColorPair(panel, colors, keyColor);
    { Label *label = &panel->x4cf8; label->vt[6].f((char *)label + label->vt[6].d, D_800CD038, menu->h->x1c); }
    detachVehicleAndFreeBuffers(menu->x2cf8);
    initPanelRowLoader(panel, menu, c);
    updatePartKeys(panel);
    rerollObjectName(panel);
    refreshMenuPanel(panel->x3700, 5);
    return 1;
}
