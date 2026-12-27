typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VTEntry;
typedef struct { VTEntry e[90]; } VTable;
typedef struct {
    char p0[0x54];
    VTable *vt;
    char p1[0x12c - 0x58];
    u8 flags;
    char p2[0x16c - 0x12d];
    s32 soundId;
    char p3[0x1a0 - 0x170];
    s32 pendingId;
    char p4[0x6e0 - 0x1a4];
    u16 soundParam;
} MenuObject;

s32 closeActiveSubItem(void *menu, void *event, s32 action);
void playMenuSound(s32 soundId, u16 param);
void clearMenuItemChildren(void *menu);

#define VT_SLOT(o, k) ((char *)(o) + (o)->vt->e[k].d)

/* Handles a menu select event for the pending item: runs the two select slots, then, for sound-type actions, plays the sound and calls the finish slots. Returns the menu if the event was handled, otherwise NULL. */
MenuObject *handleMenuSelect(MenuObject *menu, u8 *event) {
    u32 handled;
    s32 action = *(s32 *)(event + 4);

    if (menu->pendingId != action) return NULL;
    action = menu->vt->e[29].f(VT_SLOT(menu, 29), action);
    action = menu->vt->e[30].f(VT_SLOT(menu, 30), action);
    menu->pendingId = 0;
    handled = 0;
    if ((menu->flags & 1) && (menu->flags & 4)) handled = handled < (u32)(menu->flags & 2);
    if (handled && closeActiveSubItem(menu, event, action)) return menu;
    if ((action & 0xf0000000) == 0x20000000) {
        playMenuSound(menu->soundId, menu->soundParam);
        menu->vt->e[36].f(VT_SLOT(menu, 36));
        clearMenuItemChildren(menu);
    }
    menu->vt->e[23].f(VT_SLOT(menu, 23), 0);
    return menu;
}
