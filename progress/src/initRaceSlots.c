typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { u8 kind, count, index; s32 keys[9]; } SlotState;
typedef struct { char pad[0x370]; SlotState slots[3]; } RaceTable;
typedef struct { char pad[0x50]; VE *vt; } SlotSource;
typedef struct { char pad[0x50]; s32 count, kind; } SlotEntry;

/* Fills the three race slots from the source's entry for each slot; missing entries get default values. */
void initRaceSlots(RaceTable *table, SlotSource *source) {
    s32 i = 0;
    while (1) {
        SlotEntry *entry;
        if (i >= 3) break;
        entry = (SlotEntry *)source->vt[3].f((char *)source + source->vt[3].d, i);
        if (entry == 0) {
            table->slots[i].kind = 4;
            table->slots[i].count = 2;
        } else {
            table->slots[i].kind = entry->kind;
            table->slots[i].count = entry->count;
        }
        table->slots[i].index = i;
        table->slots[i].keys[0] = 0;
        table->slots[i].keys[1] = 0;
        table->slots[i].keys[2] = 0x3000000F;
        table->slots[i].keys[3] = 0x3000000E;
        table->slots[i].keys[4] = 0x3000000D;
        table->slots[i].keys[6] = 0x30000000;
        table->slots[i].keys[7] = 0x30000004;
        table->slots[i].keys[5] = 0x30000003;
        table->slots[i].keys[8] = 0x30000002;
        i++;
    }
}
