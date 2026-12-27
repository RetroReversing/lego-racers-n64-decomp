typedef struct { char p[0x34]; int x; } T;
typedef struct { char p[0x38]; T *t; } S;
typedef struct { unsigned char a, b, c, d, e; } K;
void buildEntryNames(int, int, char *, char *);
int findRecordIndexByName(void *, char *);
void copyPairedNames(int, int, int, char *);
void storeNamedEntry(void *, int, char *);

/* Builds the part name for a key from the source table, looks up its index in the table and stores the entry in that slot. */
void bindNamedPartSlot(S *source, void *table, K *key) {
    char name[8];
    int index;

    buildEntryNames(source->t->x, key->b, name, name);
    index = findRecordIndexByName(table, name);
    copyPairedNames(source->t->x, key->b, key->e, name);
    storeNamedEntry(table, index, name);
}
