/* Resets the entry table header at the given address and returns the address, for chaining. */
extern void resetEntryTableHeader(s32 table);

s32 resetEntryTableHeaderAndReturn(s32 table) {
    resetEntryTableHeader(table);
    return table;
}
