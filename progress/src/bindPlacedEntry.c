/* Copies a placed entry's record, applies the entry's pose and mode, and binds the copy to the owner's sub-object. */
void bindPlacedEntry(char *owner, PlacedEntry *entry) {
    EntryRecord record;
    memset(&record, 0, sizeof(EntryRecord));
    record = *entry->record;
    record.pose = entry->pose;
    record.field_0x28 = entry->field_0x28;
    tryBindSubObjectRecord(owner + 0xDC, &record);
}
