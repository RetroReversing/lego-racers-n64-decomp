void fatalError(const char *, s32, s32, s32);
struct E { char p[0x18]; }; struct T { E *e; s32 n; };
void clearTableEntryRecord(void *); void freeEntryItems(void *); void pushMemRegion(s32); void popMemRegion(void); extern s32 D_80082790; extern char D_8003BCF0[];
/* Replaces the table's entries with a fresh array of count entries, each initialised; the count is stored just before the array. */
void resetEntryTable(T *table, s32 count) {
    if (table->e != 0) freeEntryItems(table);
    if (count != 0) {
        pushMemRegion(D_80082790);
        {
            s32 *block = (s32*)((char*)allocMemBlock(count * sizeof(E) + 8) + 8);
            E *entries, *cursor;
            s32 i;
            ((s32*)block)[-2] = count;
            entries = (E *)block;
            cursor = entries;
            i = count - 1;
            if (i >= 0) {
                do { clearTableEntryRecord(cursor); i--; cursor++; } while (i != -1);
            }
            table->e = entries;
        }
        popMemRegion();
        if (table->e == 0) fatalError(D_8003BCF0, 0, 0, 0);
        table->n = count;
    }
}
