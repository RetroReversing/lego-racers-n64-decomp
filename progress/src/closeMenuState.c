typedef struct { s16 d; s16 i; void (*f)(); } VtblEntry;
typedef struct { char pad[0x12C]; u8 flags; } MenuSubItem;
typedef struct { char p0[0x50]; s32 state; VtblEntry *vt; char p1[0x1AC-0x58]; char mainItem[0x3C8-0x1AC]; MenuSubItem subItem; char p2[0x5E4-0x3C8-sizeof(MenuSubItem)]; s32 open; } MenuPanel;
void closeMenuItem(void *, s32);
/* Closes the panel's open item: the sub-item when its flag bit 4 is set (and, if a is set, the panel's own item too), otherwise the main item. */
void closeMenuState(MenuPanel *panel, s32 a) {
    MenuSubItem *s;
    if (panel->state < 0) return;
    s = &panel->subItem;
    panel->open = 1;
    if (s->flags & 4) {
        panel->vt[32].f((char *)panel + panel->vt[32].d);
        if (a) {
            closeMenuItem(s, 2);
            panel->vt[23].f((char *)panel + panel->vt[23].d, 0);
        }
    } else closeMenuItem(panel->mainItem, 2);
}
