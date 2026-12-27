typedef struct { char p[0x2C]; int resourceId; char p2[0xD0 - 0x30]; } Entry;
typedef struct { char b[12]; } Elem;
typedef struct { char pad[0x18]; int status; char p[0x44]; int count; char p2[0x18]; Entry *entries; char p3[0x40]; Elem *elems; } Table;
void destroyElem(Elem *, int);
void freeMemBlock(void *);
int releaseEntryResources(Table *);

/* Tears down a table once its status is negative: clears each entry's resource id, destroys the
 * element array (its count is stored just before the data) and frees it, then releases the entries. */
int shutdownEntries(Table *t) {
    int i;
    if (t->status >= 0) return 1;
    for (i = 0; i < t->count; i++) t->entries[i].resourceId = 0;
    if (t->elems != 0) {
        Elem *e = t->elems + ((int *)t->elems)[-2];
        while (t->elems != e) { e--; destroyElem(e, 2); }
        freeMemBlock((char *)t->elems - 8);
    }
    return releaseEntryResources(t);
}
