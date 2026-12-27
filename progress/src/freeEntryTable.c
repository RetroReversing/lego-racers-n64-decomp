typedef struct { u8 b[0x244]; } E;
typedef struct { u8 p[4]; E *e; } S;
void destroyTableEntry(E *, s32);
void freeMemBlock(void *);
void resetEntryTableHeader(void *);

/* Frees an entry table: destroys its entries from the last one back to the first, frees the
 * block with its count header, then resets the table header. */
void freeEntryTable(S *table) {
    if (table->e != 0) {
        E *entry = table->e + ((s32 *)table->e)[-2];
        while (table->e != entry) {
            entry--;
            destroyTableEntry(entry, 2);
        }
        freeMemBlock((u8 *)table->e - 8);
        table->e = 0;
    }
    resetEntryTableHeader(table);
}
