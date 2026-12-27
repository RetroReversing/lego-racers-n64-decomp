typedef struct { char pad[0x10]; u16 primaryKey; u16 secondaryKey; } SortRecord;

/* Sort comparator: orders by primaryKey, then by secondaryKey. */
s32 compareRecordKeys(SortRecord *a, SortRecord *b)
{
    s32 diff;

    diff = a->primaryKey - b->primaryKey;
    if (diff == 0) {
        diff = a->secondaryKey - b->secondaryKey;
    }
    return diff;
}
