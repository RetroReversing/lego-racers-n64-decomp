typedef struct { u8 b[0x64]; } E;
typedef struct { u8 pad[0xC]; E *e; u32 n; } S;
/* Returns the index of record in list's array of 0x64-byte records, or 0 if it is not in the list. */ u32 findRecordIndex(S *list, E *record) {
    u32 index;
    for (index = 0; index < list->n; index++) {
        if (&list->e[index] == record) return index;
    }
    return 0;
}
