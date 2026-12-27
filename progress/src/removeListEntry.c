/* Removes the first entry equal to value from the list, shifting later entries down and clearing the freed last slot. */
typedef struct EntryList { u8 pad[0x84]; u32 count; s32 ids[4]; } EntryList;

void removeListEntry(EntryList *list, s32 value) {
    u32 i;
    if (list->count == 0) return;
    for (i = 0; i < list->count; i++) if (list->ids[i] == value) break;
    for (; i < list->count - 1; i++) list->ids[i] = list->ids[i + 1];
    list->count--;
    list->ids[list->count] = 0;
}
