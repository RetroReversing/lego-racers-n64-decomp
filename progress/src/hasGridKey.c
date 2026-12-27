typedef struct { s32 unk0; s32 keys[9]; } KeyList;
typedef struct { char pad0[0x370]; KeyList lists[5]; } KeyTable;

/* Returns 1 if key is in the table. Keys tagged 0x3 only search list n; other keys search all five lists. */
s32 hasGridKey(KeyTable *table, s32 n, s32 key) {
    s32 i, j;
    KeyList *list = &table->lists[n];
    if ((key & 0xF0000000) == 0x30000000) {
        for (i = 0; i < 9; i++) if (list->keys[i] == key) return 1;
        return 0;
    }
    list = table->lists;
    for (j = 0; j < 5; j++) {
        for (i = 0; i < 9; i++) if (list->keys[i] == key) return 1;
        list++;
    }
    return 0;
}
