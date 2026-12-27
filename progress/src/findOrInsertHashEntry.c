typedef struct { s16 delta; s16 pad; void *(*fn)(void *, void *, char *); } VEntry;
extern void *findHashEntry(void *, char *);
extern s32 hashKeyToBucket(void *, char *);
/* Looks up a key in the hash table; if it is absent, calls the table's insert handler on the key's bucket slot and returns what it gives back. Returns 0 for an inactive table or an empty key. */ void *findOrInsertHashEntry(u8 *table, char *key) {
    void *result;
    VEntry *handler;
    if (table[0x18] == 0 || key == 0 || *key == 0) {
        return 0;
    }
    result = findHashEntry(table, key);
    if (result != 0) {
        return result;
    }
    result = *(void ***)table + hashKeyToBucket(table, key);
    handler = &(*(VEntry **)(table + 0x1C))[2];
    return handler->fn(table + handler->delta, result, key);
}
