typedef struct { u8 pad[0x18C]; u32 idCounter; u32 ids[16]; } HP;

/* Gives slots slotA and slotB a fresh id from the table's counter; every slot that shared either old id takes the new one. */
void refreshSlotIds(HP *table, s32 slotA, s32 slotB) {
    u32 newId;
    u32 oldId;
    u32 j;

    table->idCounter++;
    newId = table->idCounter;
    oldId = table->ids[slotA];
    for (j = 0; j < 16; j++) {
        if (table->ids[j] == oldId) {
            table->ids[j] = newId;
        }
    }
    oldId = table->ids[slotB];
    for (j = 0; j < 16; j++) {
        if (table->ids[j] == oldId) {
            table->ids[j] = newId;
        }
    }
}
