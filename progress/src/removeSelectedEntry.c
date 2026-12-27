typedef struct { s16 d, i; s32 (*f)(); } VE; extern char buildRingLoop[];
typedef struct { s32 state, activeSlot, mode; u8 pad[0x16]; u8 flags; } RaceSetup;
typedef struct { s32 v[0x139]; } SlotEntry;
typedef struct { VE *vt; } ItemSource;
typedef struct { s32 x0; VE *vt; } ListItem;
typedef struct { u8 p[0xBF4]; ItemSource itemSource; u8 q[0xDE8-0xBF8]; SlotEntry slots[4]; u8 r[0x2624-0xDE8-0x4E4*4]; RaceSetup raceSetup; } GameData;
typedef struct { s32 v[16]; } ListEntry;
typedef struct { u8 p[0x354]; GameData *game; u8 q[0xFBC-0x358]; u8 itemWidget[0x1E24-0xFBC]; s32 slotIndex; u32 pendingEntryCount, selectedIndex, topIndex; ListEntry entries[16]; char name[8]; } ListScreen;
s32 compareStrings(void *, void *); void initRaceSetup(RaceSetup *, s32), bindPendingToEntry(RaceSetup *, SlotEntry *), linkEntryList(SlotEntry *), disableItem(void *, s32), refreshRecordList(ListScreen *);
#define VC(o, k) (o)->vt[k].f((u8 *)(o) + (o)->vt[k].d
static __inline__ ListItem *getSourceItem(ItemSource *o, s32 i) { return (ListItem *)VC(o, 3), i); }
static __inline__ SlotEntry *slotEntry(GameData *g, s32 i) { return (SlotEntry *)((char *)g + i * sizeof(SlotEntry) + 0xDE8); }
static __inline__ void resetRaceSetup(RaceSetup *r) { u8 t = r->flags; initRaceSetup(r, r->mode); r->flags = t; }

/* Delete control handler: removes the selected entry. Removing the reserved entry also resets its race slot.
 * Later entries shift up, and the selection and top row are kept in range before the list is refreshed. */
void removeSelectedEntry(ListScreen *list) {
    ListItem *item;
    GameData *game;
    RaceSetup *race;
    char *entry;
    u32 i;

    if (list->pendingEntryCount == 0) return;
    item = getSourceItem(&list->game->itemSource, list->slotIndex);
    if (!VC(item, 10))) return;
    if (!compareStrings(&list->entries[list->selectedIndex], buildRingLoop + 0xB8)) {
        game = list->game;
        race = &game->raceSetup;
        if (race->activeSlot == list->slotIndex) {
            resetRaceSetup(race);
            game->raceSetup.state = 1;
            bindPendingToEntry(race, slotEntry(list->game, list->slotIndex));
        }
        entry = (char *)list->game;
        entry += list->slotIndex * 0x4E4;
        entry += 0xDE8;
        *(s32 *)entry = 0;
        linkEntryList((SlotEntry *)entry);
    }
    VC(item, 6), &list->entries[list->selectedIndex]);
    VC(item, 8), list->name);
    if (list->pendingEntryCount == 1) {
        disableItem(list->itemWidget, 5);
        list->selectedIndex = 0;
        list->pendingEntryCount = 0;
        list->topIndex = 0;
    } else {
        for (i = list->selectedIndex; i < list->pendingEntryCount - 1; i++) list->entries[i] = list->entries[i + 1];
        list->pendingEntryCount--;
        if (list->selectedIndex >= list->pendingEntryCount) {
            list->selectedIndex--;
            if (list->topIndex > list->selectedIndex) list->topIndex = list->selectedIndex;
        }
    }
    refreshRecordList(list);
}
