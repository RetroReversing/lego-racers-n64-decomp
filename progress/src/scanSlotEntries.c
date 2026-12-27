/* One 0x9F4-byte slot entry. Its state word sits at 0x5E4. */
typedef struct SlotEntry { char pad00[0x5E4]; s32 state; char pad5E8[0x9F4 - 0x5E8]; } SlotEntry;
/* Slot table: the entry count at 0x171C and four entries from 0x1C2C. */
typedef struct SlotTable { char pad00[0x171C]; s32 count; char pad1720[0x1C2C - 0x1720]; SlotEntry entries[4]; } SlotTable;
/* Views the state word of entry i from the table base: 0x1C2C + 0x5E4 = 0x2210. */
typedef struct SlotStateAt { char pad00[0x2210]; s32 state; } SlotStateAt;

void refreshSlot(SlotTable *, s32);
void advanceSlotEntry(SlotTable *, s32);
void cycleSlotIndex(SlotTable *, s32);

/* Finds the entry e in the table and acts on it by its state: -1 refreshes it, 1 advances it,
 * and any other state cycles its index. */
void scanSlotEntries(SlotTable *o, SlotEntry *e) {
    s32 i, state;
    i = 0;
    while (1) {
        if (i >= o->count) break;
        if (&o->entries[i] == e) {
            state = i * 0x9F4 + (s32)o;
            state = ((SlotStateAt *)state)->state;
            {
                switch (state) {
                case -1:
                    refreshSlot(o, i);
                    break;
                case 1:
                    advanceSlotEntry(o, i);
                    break;
                default:
                    cycleSlotIndex(o, i);
                    break;
                }
            }
        }
        i++;
    }
}
