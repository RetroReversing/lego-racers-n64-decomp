typedef struct { u8 b[0x24]; } E;
typedef struct { E *p; s32 a; } O;
void freeRecordTableWithFlags(E *, s32);
void freeMemBlock(void *);
/* Releases each record in the table in reverse order, frees the table's memory block (its record count is stored just before the records), and clears the table. */ /* Releases each record in the table in reverse order, frees the table's memory block (its size is stored just before the records), and clears the table. */ void freeRecordTable(O *table) {
    E *record;
    if (table->p != 0) {
        record = table->p + ((s32 *)table->p)[-2];
        while (table->p != record) {
            record--;
            freeRecordTableWithFlags(record, 2);
        }
        freeMemBlock((u8 *)table->p - 8);
        table->p = 0;
    }
    table->a = 0;
}
