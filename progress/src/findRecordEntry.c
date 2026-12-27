typedef struct { s32 a[4]; u16 key; s32 b; } RecordEntry;
typedef struct { s32 count; RecordEntry *entries; } RecordList;
s32 clampRecordEntry(RecordEntry *, s32);

/* Binary-searches the list (sorted by key) for key and returns clampRecordEntry on the matching entry with index c. Returns 0 if the list is empty or the key is absent. */
s32 findRecordEntry(RecordList *list, s32 key, s32 c) {
    s32 lo, hi, mid;
    RecordEntry *e = list->entries;
    if (e == 0) return 0;
    if (list->count == 0) return 0;
    lo = 0;
    hi = list->count;
    mid = hi >> 1;
    while (1) {
        s32 v = e[mid].key;
        if (key == v) break;
        if (mid == lo) return 0;
        if (key < v) hi = mid;
        else lo = mid;
        mid = (hi + lo) >> 1;
    }
    return clampRecordEntry(&list->entries[mid], c);
}
