#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
void setPartSlotFlags(void*,u8,u8),applyMergedEntries(void*,void*,s32,s32,s32),releaseLastTreeNode(s32),spawnWidgetAt(void*,void*,void*,s32),buildEnteredCodeBuffers(void*),applyEnteredCode(void*); s32 validateCodeEntry(void*);
#define IS_FOCUSED(o) (focused == menu + o)
#define MENU_RESULT F(u16,menu,0x360)
#define MENU_OBJ F(void*,menu,0x354)
/* Handles a button press on the code-entry menu: cycles the character selector, sets the menu result, and applies the entered code when it is confirmed. */
void handleCodeEntryInput(char *menu, char *focused) { s32 shouldApply = 0; if IS_FOCUSED(0xa70) { F(u8,menu,0x2520) = (F(u8,menu,0x2520) + 1) % 6; setPartSlotFlags(menu+0x2524, F(u8,menu,0x251d), F(u8,menu,0x2520)); } else if IS_FOCUSED(0x1050) { if (I(MENU_OBJ,0x4614) & 1) MENU_RESULT = 0x11; else MENU_RESULT = 3; shouldApply = 1; } else if IS_FOCUSED(0xd60) { if (I(MENU_OBJ,0x4614) & 1) { MENU_RESULT = 0xf; shouldApply = 1; } else if (validateCodeEntry(menu)) { applyMergedEntries(menu, menu+0x1340, 0xa1, 0x4f, 0x20); applyMergedEntries(menu, menu+0x1630, 0xa1, 0x4e, 0x1f); spawnWidgetAt(menu, menu+0x1340, menu+0x1630, 0x7b); } else MENU_RESULT = 3; } else if IS_FOCUSED(0x1340) { MENU_RESULT = 3; releaseLastTreeNode(I(menu,0x284)); } else if IS_FOCUSED(0x1630) releaseLastTreeNode(I(menu,0x284)); if (shouldApply) { buildEnteredCodeBuffers(menu); applyEnteredCode(menu); } if (MENU_RESULT != 0xffff) I(menu,0x364) = 1; F(char*,menu,0x35c) = focused; }
