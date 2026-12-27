typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

typedef struct { char pad0[0x354]; char *menu; char pad1[0x25bc - 0x358]; s32 timer; } ItemPanel;

void postMenuRequest(void *);
void disableItem(void *, s32);
void enableItem(void *, s32);
void setWidgetTextById(void *, u16, s32);
void updatePendingObject(void *, s32);
s32 testMenuBit(void *, s32);

/* Advances the panel timer. Every 0x2ef units it re-checks four menu entries, enables or disables
 * their items to match, and sets the hint text to say whether any entry is available. */
void updateItemAvailability(ItemPanel *panel, s32 x) {
    s32 k;

    panel->timer += x;
    k = 0;
    if ((u32)panel->timer >= 0x2ef) {
        char *m = panel->menu + 0xbf4;
        panel->timer = 0;
        postMenuRequest(m);
        if (!testMenuBit(m, 0)) disableItem((char *)panel + 0x4f4, 5);
        else { k++; enableItem((char *)panel + 0x4f4, 5); }
        if (!testMenuBit(m, 1)) disableItem((char *)panel + 0x7e4, 5);
        else { k++; enableItem((char *)panel + 0x7e4, 5); }
        if (!testMenuBit(m, 2)) disableItem((char *)panel + 0xad4, 5);
        else { k++; enableItem((char *)panel + 0xad4, 5); }
        if (!testMenuBit(m, 3)) disableItem((char *)panel + 0xdc4, 5);
        else { k++; enableItem((char *)panel + 0xdc4, 5); }
        if (!k) setWidgetTextById((char *)panel + 0x2544, 0xcd, 1);
        else setWidgetTextById((char *)panel + 0x2544, 0x37, 1);
    }
    updatePendingObject(panel, x);
}
