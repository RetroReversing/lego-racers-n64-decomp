typedef struct MenuVtblSlot { s16 delta; s16 index; s32 (*fn)(); } MenuVtblSlot;
typedef struct MenuItem {
    u8 p[0x54];
    MenuVtblSlot *vt;
    u8 q[0x12C - 0x58];
    u8 flags;
    u8 r[0x16C - 0x12D];
    s32 soundSource;
    u8 s[0x1A0 - 0x170];
    u32 activeEvent;
    u8 t[0x5EC - 0x1A4];
    u8 hitBounds[0x6E0 - 0x5EC];
    u16 soundOffset;
} MenuItem;
typedef struct MenuEvent { s32 a; u32 ev; s32 c; u8 d, h; } MenuEvent;

void toRectLocalPoint(void *, s32 *, s32 *);
s32 dispatchChildEvent(MenuItem *, MenuEvent *, u32);
void playMenuSound(s32, u16);
void openMenuItemChildren(MenuItem *);
s32 pointInBounds(void *, s32, s32);

static __inline__ s32 isMenuItemActive(MenuItem *item) { return (item->flags & 1) && (item->flags & 2); }

static __inline__ s32 hitTestObject(void *obj, s32 x, s32 y) {
    s32 localX = x, localY = y;
    toRectLocalPoint(obj, &localX, &localY);
    return pointInBounds(obj, localX, localY);
}

/* Handles an event sent to an enabled menu item: runs its filter and hooks, opens it on a hit, forwards
 * the event to the child dispatcher and clears the active event when nothing takes it. Returns the item if it consumed the event. */
MenuItem *handleMenuItemEvent(MenuItem *item, MenuEvent *e, s32 x, s32 y) {
    u32 ev = e->ev;
    if (item->flags & 1) {
        if (item->activeEvent != 0 && item->activeEvent != ev) return 0;
        if (!(item->flags & 4) && e->h) return 0;
        ev = item->vt[29].fn((u8 *)item + item->vt[29].delta, ev, x, y);
        ev = item->vt[30].fn((u8 *)item + item->vt[30].delta, ev);
        if (isMenuItemActive(item)) {
            if ((ev & 0xF0000000) == 0x20000000) {
                if (hitTestObject(item->hitBounds, x, y)) {
                    item->activeEvent = e->ev;
                    playMenuSound(item->soundSource, item->soundOffset);
                    openMenuItemChildren(item);
                    item->vt[22].fn((u8 *)item + item->vt[22].delta, 0);
                    return item;
                }
            }
            if (dispatchChildEvent(item, e, ev)) {
                item->activeEvent = e->ev;
                return item;
            }
        }
        item->activeEvent = 0;
    }
    return 0;
}
