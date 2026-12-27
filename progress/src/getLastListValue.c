typedef struct { u8 pad[0x5C]; s32 count; s32 values[1]; } ValueList;
/* Returns the last value in the list at 0x5C's count, or 0 if the list is empty. */
s32 getLastListValue(ValueList *list) {
    if (list->count != 0) return list->values[list->count - 1];
    return 0;
}
