#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)

typedef struct { char c[0x30]; } SlotList;
typedef struct { char p[0x14d4]; SlotList lists[12]; char q[0x10]; s32 scores[4]; } SlotSet;
typedef struct { char p[0x368]; u8 keys[4][4]; } SlotKeyTable;

char *currentSlotEntry(SlotList *), *nextSlotEntry(SlotList *);
void setSlotSource(SlotList *, void *), buildSlotList(SlotList *, void *);
s32 sumSlotWeights(SlotList *, void *);

/* For each active slot: loads its source, builds its entry list, and if it has weight
   searches the list for an entry matching the slot's key triple, falling back to
   the first entry whose field 8 is not 3. Sets `found` when a key match is seen. */
void matchSlotEntries(SlotSet *slots, char *gameData, void *filter) {
    SlotKeyTable *keys = (SlotKeyTable *)(gameData + 0x2624);
    s32 found = 0;
    s32 slot = 0;
    char *entry, *lastEntry;
    s32 key0, key1, key2;

    while (1) {
        if (slot >= I(slots,0x171c)) break;
        setSlotSource(&slots->lists[slot], gameData + 0x2a4);
        buildSlotList(&slots->lists[slot], filter);
        slots->scores[slot] = sumSlotWeights(&slots->lists[slot], filter);
        if (slots->scores[slot]) {
            lastEntry = currentSlotEntry(&slots->lists[slot]);
            key0 = keys->keys[slot][0];
            key2 = keys->keys[slot][2];
            key1 = keys->keys[slot][1];
            do {
                entry = nextSlotEntry(&slots->lists[slot]);
                if (I(entry,8) == key1 && I(entry,0xc) == key2 && I(entry,0x10) == key0) {
                    found = 1;
                    break;
                }
            } while (lastEntry != entry);
            if (!found && lastEntry == entry) {
                do {
                    entry = nextSlotEntry(&slots->lists[slot]);
                    if (I(entry,8) != 3) break;
                } while (lastEntry != entry);
            }
        }
        slot++;
    }
}
