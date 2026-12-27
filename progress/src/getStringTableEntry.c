/* Returns the entry at index in a string table, or NULL when the table has no data or the index is past its count. */
u16 *getStringTableEntry(GolStringTable *table, u16 index) {
    if (table->data == NULL) {
        return NULL;
    }
    if (table->count < index) {
        return NULL;
    }
    return table->data + table->indices[index];
}
