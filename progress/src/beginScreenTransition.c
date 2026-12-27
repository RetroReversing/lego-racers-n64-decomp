#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 delta; s16 unk; s32 (*fn)(void *, ...); } VTableEntry;
typedef struct { VTableEntry e[90]; } VTable;
#define VCO(o,off,k) F(VTable*,o,off)->e[k].fn((char*)(o) + F(VTable*,o,off)->e[k].delta
s32 prepareMenuEntry(void*,s32,void*); void setScreenMode(void*,s32,s32,s32);
/* Starts a transition from the menu to a screen. Stores the pending screen id, prepares the entry, and switches to the screen mapped from the pending id. Returns 0 if the entry is not ready. */
s32 beginScreenTransition(void *screen, s32 arg, void *menuItem) {
    s32 screenId, reset;
    VCO(screen,0,30));
    F(u16,screen,0x362) = F(u16,menuItem,0x28);
    F(u16,menuItem,0x28) = 1;
    if (!prepareMenuEntry(screen, arg, menuItem)) return 0;
    screenId = -1;
    reset = 0;
    switch (F(u16,screen,0x362)) {
    case 0x2b: screenId = 0x15; break;
    case 0x29: screenId = 0x14; break;
    case 1: screenId = 0x12; break;
    case 0x27: screenId = 0x11; reset = 1; break;
    }
    if (screenId != -1) setScreenMode(screen, arg, screenId, reset);
    I(screen,0x634) = 0;
    return 1;
}
