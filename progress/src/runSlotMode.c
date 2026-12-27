typedef struct { s16 d; s16 i; s32 (*f)(); } VtblEntry;
#define VT_ENTRY(o, off, k) ((*(VtblEntry **)((u8 *)(o) + (off)))[k])

typedef struct { u32 unk00; u8 pad04[0x4E4 - 4]; } SlotEntry;
typedef struct { s32 active; s32 slotIndex; } SlotRequest;
typedef struct {
    u8 pad00[0xB44];
    SlotEntry slots[4];
    u8 pad1ED4[0x237C - 0x1ED4];
    s32 count;
    SlotRequest request;
} SlotSet;

typedef struct {
    u8 pad00[0x10];
    u8 *records;
    u8 pad14[0xBF4 - 0x14];
    u8 menu[0x4614 - 0xBF4];
    s32 dirtyFlags;
} SlotGame;

typedef struct {
    u8 pad000[0x354];
    SlotGame *game;
    u8 pad358[0x10];
    s32 result;
    s32 mode;
    s32 curSlot;
    u8 pad374[4];
    s32 pending;
    s32 loadFromRig;
} SlotMode;

s32 advanceSlotLoad(SlotSet *slots, s32 i, s32 allowRecovery, s32 loadFromRig);
s32 serviceEntry(SlotSet *slots, s32 index);
void updateModeTarget(void *owner);
void postMenuRequest(void *menu);
s32 testMenuBit(void *menu, s32 bit);

/* Entry i of the record list held by the game (its vtable is at +0x50). */
static __inline__ u8 *slotRecordFor(SlotMode *s, s32 i) {
    u8 *list = s->game->records;
    return (u8 *)VT_ENTRY(list, 0x50, 3).f(list + VT_ENTRY(list, 0x50, 3).d, i);
}
/* Entry i of the menu's list (the menu's vtable is at +0). */
static __inline__ u8 *menuEntryFor(u8 *menu, s32 i) {
    return (u8 *)VT_ENTRY(menu, 0, 3).f(menu + VT_ENTRY(menu, 0, 3).d, i);
}
/* Non-zero when a record is locked. */
static __inline__ s32 isRecordLocked(u8 *m) {
    return VT_ENTRY(m, 0x98, 23).f(m + VT_ENTRY(m, 0x98, 23).d);
}
/* Polls a menu entry (its vtable is at +4). */
static __inline__ s32 pollMenuEntry(u8 *entry) {
    return VT_ENTRY(entry, 4, 2).f(entry + VT_ENTRY(entry, 4, 2).d);
}

/* Runs one step of the slot state machine for s->mode: it scans or loads slots,
   polls the menu, or services pending requests, and leaves a result code in s->result. */
void runSlotMode(SlotMode *s, SlotSet *w) {
    s->loadFromRig = 1;
    switch (s->mode) {
    case 0x2E:
        s->loadFromRig = 0;
    case 0x2D:
    case 0x34: {
        s32 loadedCount = 0, recoverCount = 0;
        s->curSlot = w->count - 1;
        while (1) {
            s32 r;
            if (s->curSlot < 0) break;
            r = advanceSlotLoad(w, s->curSlot, 0, s->loadFromRig);
            s->result = r;
            if (r == 0) {
                if (s->loadFromRig == 0) {
                    SlotRequest *request = (SlotRequest *)((u8 *)w + 0x2380);
                    request->slotIndex = s->curSlot;
                }
                loadedCount++;
            } else if (r == 8) {
                recoverCount++;
            } else if ((r == 0x15 || r == 1) && s->mode == 0x34) {
                u8 *record = slotRecordFor(s, s->curSlot);
                if (!record || isRecordLocked(record)) {
                    s->pending = 0;
                    return;
                }
                loadedCount++;
            }
            s->curSlot--;
        }
        s->curSlot = 0;
        if (loadedCount || s->mode == 0x34) s->result = 0;
        else if (recoverCount > 0) s->result = 8;
        if (s->game->dirtyFlags & 0x1000) {
            s->game->dirtyFlags &= ~0x1000;
            updateModeTarget(s);
        }
        break;
    }
    case 0x2F:
        s->loadFromRig = 0;
        s->result = advanceSlotLoad(w, s->curSlot, 0, 0);
        break;
    case 0x30: {
        SlotGame *game = s->game;
        s32 found = 0;
        u8 *menu, *menuAgain;
        s->loadFromRig = 0;
        menu = game->menu;
        menuAgain = menu;
        postMenuRequest(menu);
        if (testMenuBit(menu, s->curSlot)) found = ((SlotEntry *)((u8 *)w + 0xB44))[s->curSlot].unk00 > 0;
        if (found) {
            s->result = pollMenuEntry(menuEntryFor(menuAgain, s->curSlot));
            if (s->result == 0) s->result = serviceEntry(w, s->curSlot);
        } else {
            s->result = pollMenuEntry(menuEntryFor(menuAgain, s->curSlot));
            if (s->result == 0) s->result = advanceSlotLoad(w, s->curSlot, 1, 0);
        }
        s->pending = 0;
        break;
    }
    case 0x31: {
        s32 i, n = w->count;
        s->result = 0;
        n--;
        if (s) { i = n; } else { i = n; }
        s->curSlot = n;
        if (i >= 0) do {
            s32 r = serviceEntry(w, i);
            if (r && r != 0x12 && r != 8) s->result = r;
            n = s->curSlot - 1;
            i = n;
            s->curSlot = n;
        } while (n >= 0);
        s->curSlot = 0;
        break;
    }
    case 0x32:
        s->result = serviceEntry(w, s->curSlot);
        break;
    }
}
