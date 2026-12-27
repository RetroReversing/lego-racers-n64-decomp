void freeMemBlock(void *);

/* Releases a lookup table's entries block (if any) and resets its count to zero. */
void freeLookupTable(LookupTable *table) {
    table->count = 0;
    if (table->entries != NULL) {
        freeMemBlock(table->entries);
        table->entries = NULL;
    }
}
