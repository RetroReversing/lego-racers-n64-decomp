#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define PANEL_MODE F(u8,state,0x24a8)
typedef struct MenuPanel { s32 dirty; char pad[0x20]; u8 flagsA; u8 flagsB; u16 flagsC; } MenuPanel;
void setPanelStatusFlags(void *, s32), setPanelFlagsB(void *, s32);
s32 setPanelSlotBit(void *, s32);

/* Sets the option flags of the menu panel for the chosen mode, once per screen. Only the item at
 * state+0xd8 applies its mode; returns 1 when the mode set any flags. */
static __inline__ void setAllPanelFlags(MenuPanel *panel) {
    setPanelStatusFlags(panel, 0x80);
    setPanelSlotBit(panel, 1); setPanelSlotBit(panel, 2); setPanelSlotBit(panel, 4); setPanelSlotBit(panel, 8);
    setPanelSlotBit(panel, 0x10); setPanelSlotBit(panel, 0x20); setPanelSlotBit(panel, 0x40); setPanelSlotBit(panel, 0x80);
    setPanelSlotBit(panel, 0x100); setPanelSlotBit(panel, 0x200); setPanelSlotBit(panel, 0x400); setPanelSlotBit(panel, 0x800);
}

/* Applies the panel flags for the chosen mode. Only the item at state+0xd8 applies its mode, and
 * the screen is marked done once the flags are set. Returns 1 when the mode set any flags. */
s32 applyPanelModeFlags(char *state, char *item) {
    s32 r = 0;
    MenuPanel *panel = (MenuPanel *)(F(char*,state,0x354) + 0x2624), *alias = panel;

    if (I(state,0x364)) return 1;
    I(state,0x24a0) = 0xea60;
    if (item != state + 0xd8) return 0;
    if (PANEL_MODE == 7) {
        setPanelFlagsB(panel, 1); setPanelFlagsB(panel, 2); setPanelFlagsB(panel, 4); setPanelFlagsB(panel, 8);
        setPanelFlagsB(panel, 0x10); setPanelFlagsB(panel, 0x20); setPanelFlagsB(panel, 0x40); setPanelFlagsB(panel, 0x80);
        r = 1;
    }
    if (PANEL_MODE == 0xb) {
        setPanelStatusFlags(panel, 1); setPanelStatusFlags(panel, 2); setPanelStatusFlags(panel, 4); setPanelStatusFlags(panel, 8);
        setPanelStatusFlags(panel, 0x10); setPanelStatusFlags(panel, 0x20); setPanelStatusFlags(panel, 0x40);
        r = 1;
    }
    if (PANEL_MODE == 0x13) {
        setAllPanelFlags(alias);
        r = 1;
    }
    return r;
}
