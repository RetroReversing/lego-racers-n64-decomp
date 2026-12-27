void initEntryPool();
/* Initialises the entry pool embedded at +8 of a record, using the given factory object and arg, with 16 entries and 12 extra slots. */
void initRecordEntryPool(u8 *record, s32 factory, s32 arg) {
    initEntryPool(record + 8, factory, arg, 0xC, 0x10);
}
