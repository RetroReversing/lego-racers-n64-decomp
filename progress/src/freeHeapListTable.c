typedef struct HeapBlock { s32 size; struct HeapBlock *next; } HeapBlock;
typedef struct { HeapBlock **heads; u8 pad[8]; s32 count; } HeapListTable;
void freeHeapBlock(HeapBlock *);

/* Frees every block in each non-empty list of the table, then clears that list's head. */
void freeHeapListTable(HeapListTable *table) {
    s32 i;
    for (i = 0; i < table->count; i++) {
        HeapBlock *p = table->heads[i];
        if (p != 0) {
            do {
                HeapBlock *next = p->next;
                freeHeapBlock(p);
                p = next;
            } while (p != 0);
            table->heads[i] = 0;
        }
    }
}
