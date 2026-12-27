typedef struct { short a, b, c, id; char p[24]; } E;
typedef struct { char pad[0xDC8]; E *a; void *b; void *c; } S;
extern int entryTablesMemRegion;
void pushMemRegion(int);
void popMemRegion(void);
void *allocMemBlock(unsigned int);

/* Allocates the entry, second and third tables in a temporary memory region, then numbers the entries. */
void allocEntryTables(S *owner) {
    int entryIndex;

    pushMemRegion(entryTablesMemRegion);
    owner->a = allocMemBlock(0x19C80);
    owner->b = allocMemBlock(0x6720);
    owner->c = allocMemBlock(0x19C8);
    popMemRegion();
    for (entryIndex = 0; entryIndex < 0xCE4; entryIndex++) {
        owner->a[entryIndex].id = entryIndex;
    }
}
