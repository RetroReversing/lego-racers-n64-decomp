typedef struct { u8 pad00[0x34]; void *entries; } IndexTableView;
void freeIndexTable();

/* Frees the index table's entries if they are set, and returns whether they are now clear. */
s32 freeIndexTableIfSet(IndexTableView *table) {
    if (table->entries != NULL) {
        freeIndexTable();
    }
    return table->entries == NULL;
}
