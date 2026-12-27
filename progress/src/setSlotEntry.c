typedef struct { s32 id; s32 v[3]; s32 table; s32 kind; } SlotDesc;
typedef struct SlotEntry { s32 table; s32 v[3]; s32 id; s32 state; s32 pad[2]; s32 kind; } SlotEntry;

void stopSlotEntry(SlotEntry *entry);

/* Loads a slot entry from its descriptor, stopping the entry first if it is already in use. */
void setSlotEntry(SlotEntry *entry, SlotDesc *desc) {
    u32 i;

    if (entry->state) stopSlotEntry(entry);
    entry->id = desc->id;
    for (i = 0; i < 3; i++) entry->v[i] = desc->v[i];
    entry->table = desc->table;
    entry->kind = desc->kind;
    entry->state = 4;
}
