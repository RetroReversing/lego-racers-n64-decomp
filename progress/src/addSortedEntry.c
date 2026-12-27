typedef struct { int a; short b; short id; int c[6]; } PoolEntry;
typedef struct { char pad[0xDC8]; PoolEntry *arr; char p[0xE18 - 0xDCC]; union { int i; struct { short hi; unsigned short k; } s; } u; char h[4]; } EntryTable;
PoolEntry *rbTreeInsert(char *, int);

/* Copies an entry to the end of the pool, stores its key and inserts it into the sort tree.
 * If an entry with the same key already exists, returns that entry's id and leaves the count alone. */
int addSortedEntry(EntryTable *table, PoolEntry *entry) {
    PoolEntry *existing;
    table->arr[table->u.i] = *entry;
    table->arr[table->u.i].id = table->u.s.k;
    existing = rbTreeInsert(table->h, table->arr[table->u.i].id);
    if (existing != 0) return (unsigned short)existing->id;
    { int i = table->u.i; table->u.i = i + 1; return i; }
}
