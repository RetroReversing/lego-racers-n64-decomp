/* Fixed-capacity list: entries[] holds up to 42 values, count is the used length. */
typedef struct { s32 pad0; s32 entries[42]; s32 count; } S800D0E98;

/* Appends value to the list unless it already holds the 4-entry cap. */
void appendLimitedEntry(S800D0E98 *list, s32 value) {
    if (list->count != 4) {
        list->entries[list->count] = value;
        list->count++;
    }
}
