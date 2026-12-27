/* Copies the 4-byte trailer of entry i of the table into out. */
void copyEntryTrailer(ByteEntryTable *table, s32 i, Bytes4 *out) {
    ByteEntry *entry = &table->entries[i];
    *out = entry->v;
}
