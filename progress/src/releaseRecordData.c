void freeMeshArrays(void *);
void freeMemBlock(void *);
void freeAndClearBlock(void *);
typedef struct { u8 pad[0xC]; u8 c[0x18]; void *a; s32 b; void *d; s32 e; } O;
/* Frees a record's mesh arrays and its two data buffers, runs the base reset, and clears the record's count fields. */ void releaseRecordData(O *record) {
    freeMeshArrays(record->c);
    if (record->a != 0) { freeMemBlock(record->a); record->a = 0; }
    if (record->d != 0) { freeMemBlock(record->d); record->d = 0; }
    freeAndClearBlock(record);
    record->b = 0;
    record->e = 0;
}
