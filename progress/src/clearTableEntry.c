/* Clears the state block of one table; returns the same pointer. */
extern void clearTableState(void *table);

void *clearTableEntry(void *table) {
    clearTableState(table);
    return table;
}
