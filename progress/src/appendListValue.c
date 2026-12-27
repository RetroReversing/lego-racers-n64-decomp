typedef struct { s32 items[19]; s32 count; } ValueList;
/* Appends value to the list and returns the new count. */
s32 appendListValue(ValueList *list, s32 value) {
    list->items[list->count++] = value;
    return list->count;
}
