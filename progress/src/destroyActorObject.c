void destroyEntryTable(void *table);
void destroyObjectBlocks(void *object);
void resetActorSlots(void *actor);

/* Destroys an actor's entry table and object sub-block, resets its slots, and returns 1. */
s32 destroyActorObject(void *actor) {
    destroyEntryTable((u8 *)actor + 0x58);
    destroyObjectBlocks((u8 *)actor + 0x84);
    resetActorSlots(actor);
    return 1;
}
