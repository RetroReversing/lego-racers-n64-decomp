void freeMemBlock(void *);

/* Releases an index table's entry block, if it has one, and resets its counters. */
void freeIndexTable(IndexTable *table) {
    if (table->entries != 0) {
        freeMemBlock(table->entries);
        table->entries = 0;
    }
    table->capacity = 0;
    table->unk30 = 0;
    table->unk2C = 0;
}
