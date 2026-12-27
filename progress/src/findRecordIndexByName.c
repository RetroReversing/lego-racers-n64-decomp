typedef struct { char c[8]; } Nm;
typedef struct { u8 pad[0x14]; Nm name; } E;
typedef struct { s32 z; u32 n; E **arr; } O;
int strncmp(const char *, const char *, unsigned);
/* Returns the index of the first record in the table whose 8-byte name matches, or -1 if none does. */ s32 findRecordIndexByName(O *table, const char *wantedName) {
    u32 index = 0;
loop:
    if (index < table->n) {
        E *record = table->arr[index];
        if (record != 0) {
            Nm recordName = record->name;
            if (strncmp(wantedName, recordName.c, 8) == 0) return index;
        }
        index++;
        goto loop;
    }
    return -1;
}
