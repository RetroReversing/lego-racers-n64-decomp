s32 setNameSpan(void*, u16*, s32);
typedef struct { s32 unk0; u16* data; u16* indices; u16 count; } NameTable;
/* Copies the name at the given index of a name table into dst; returns 0 if the table is empty or the index is out of range. */
s32 copyNameToTable(NameTable* table, void* dst, u16 index) {
    if (table->data == 0) {
        return 0;
    }
    if (table->count < index) {
        return 0;
    }
    return setNameSpan(dst, table->data + table->indices[index], 0);
}
