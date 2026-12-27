/* Removes the first entry equal to id from the list, shifting later entries down and clearing the freed last slot. */
typedef struct IdListHolder { u8 pad[0x5C]; u32 count; s32 ids[1]; } IdListHolder;

void removeListEntryById(IdListHolder *list, s32 id) {
    u32 i;
    u32 count = list->count;
    if (count != 0) {
        for (i = 0; i < count; i++) if (list->ids[i] == id) break;
        for (; i < list->count - 1; i++) list->ids[i] = list->ids[i + 1];
        list->count--;
        list->ids[list->count] = 0;
    }
}
