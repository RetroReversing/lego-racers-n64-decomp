extern void resetLoadedTables(s32 tables);

/* Resets one loaded-table slot and returns it. */
s32 resetTableSlot(s32 tables) {
    resetLoadedTables(tables);
    return tables;
}
