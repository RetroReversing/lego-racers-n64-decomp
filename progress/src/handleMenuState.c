#define F(t, p, o) (*(t *)((s8 *)(p) + (o)))
#define I(p, o) F(s32, p, o)
#define MENU(s) F(char *, s, 0x354)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VSlot;
typedef struct { VSlot e[90]; } VTable;
#define VCO(o, off, k) F(VTable *, o, off)->e[k].f((char *)(o) + F(VTable *, o, off)->e[k].d

s32 popIndex(void *stack);
s32 pushIndex(void *stack, s32 value);
void loadPanelRecord(void *panel, void *record);
void writeSaveEntryTable(void *, void *);
extern s32 gCourseMenu;

/* Clears the menu's selection value and, if a pending callback is set, runs it once. */
static __inline__ void resetMenuState(char *s) {
    ((struct { char p[0x4598]; s32 v; } *)MENU(s))->v = 0;
    if (gCourseMenu) { VCO(F(void *, s, 0xb4), 0, 27), gCourseMenu); gCourseMenu = 0; }
}

/* Advances the menu on a state change: pops or pushes entries on the menu's index stack and loads the selected panel record. */
void handleMenuState(char *s) {
    switch (F(u16, s, 0x360)) {
    case 3:
        popIndex(MENU(s) + 4);
        if (I(s, 0x3740)) {
            char *x = F(char *, MENU(s), 0x2ca4);
            if (I(x, 8) == 2) {
                I(MENU(s), 0x4620) = I(x, 0xc);
                pushIndex(MENU(s) + 4, 0x32);
            }
        }
        resetMenuState(s);
        break;
    case 0x10:
        popIndex(MENU(s) + 4);
        resetMenuState(s);
        writeSaveEntryTable(MENU(s) + 0x2cf8, s + 0x32d4);
        loadPanelRecord(F(void *, s, 0x36f8), s + 0x32d4);
        /* falls through */
    case 0xe:
        pushIndex(MENU(s) + 4, F(u16, s, 0x360));
        break;
    }
}
