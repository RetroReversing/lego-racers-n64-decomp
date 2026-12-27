typedef struct { u8 pad[0xE4]; u8 map[0xCF0]; u16 ids[0x34]; s32 count; } Obj;
/* Returns the slot holding resource id, using the id-to-slot map and checking the slot still owns it; -1 if not loaded. */ s32 findLoadedSlot(Obj *table, s32 id) {
    s32 slot = table->map[id];
    if (slot < table->count && table->ids[slot] == id) {
        return slot;
    }
    return -1;
}
