typedef struct { char b[0x78]; } E;
typedef struct { char pad[0x10]; E a[4]; } S;
/* Returns the index-th 0x78-byte scene entry, which starts at +0x10 of table. */ E *getSceneEntry(S *table, int index) { return &table->a[index]; }
