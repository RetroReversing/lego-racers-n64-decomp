typedef struct Entry { s32 a; struct Entry *next; char p[0x23C]; } Entry;
typedef struct { s32 a; Entry *entries; s32 b[3]; Entry *head; s32 z; u32 count; } EntryList;

/* Links the list's entry array into a singly linked chain through each entry's next field, then clears z. */
void linkEntryList(EntryList *list) {
    u32 i;
    s32 off;
    Entry *p;

    i = 0;
    off = i;
    list->head = list->entries;
    p = list->head;
    while (1) {
        Entry *q;

        if (i >= list->count - 1) {
            break;
        }
        q = (Entry *)(off + (u32)list->entries);
        q++;
        off += sizeof(Entry);
        p->next = q;
        p++;
        i++;
    }
    list->z = 0;
}
