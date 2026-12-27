typedef struct { char c[28]; } RecordName;
typedef struct { int dirty; char pad[0x24]; unsigned int valuesA[13]; unsigned int valuesB[13]; RecordName namesA[13]; RecordName namesB[13]; } RecordTable;
void writeRecordName(void *, RecordName *, int);

/* Stores a value and its name in a record slot if the slot is empty or the value is lower.
 * Slots 0-12 hold table A (mode 0), slots 13-25 hold table B (mode 1). Returns 1 if stored. */
/* Stores a value and its name in a record slot if the slot is empty or the value is lower. Mode 0 uses table A, otherwise table B. Returns 1 if stored. */ int updateRecordEntry(RecordTable *table, unsigned int k, int mode, unsigned int v, void *src) {
    unsigned int cur;
    unsigned int i = k;
    if (i >= 13) { i -= 13; if (i >= 13) return 0; }
    if (mode == 0) cur = table->valuesA[i]; else cur = table->valuesB[i];
    if (cur != 0 && !(v < cur)) return 0;
    if (mode == 0) { table->valuesA[i] = v; writeRecordName(src, &table->namesA[i], 14); }
    else { table->valuesB[i] = v; writeRecordName(src, &table->namesB[i], 14); }
    table->dirty = 1;
    return 1;
}
