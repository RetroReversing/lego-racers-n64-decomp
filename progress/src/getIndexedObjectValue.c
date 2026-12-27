typedef struct { u8 pad00[0x8]; s32 *values; } IndexedValueTable;
typedef struct {
    u8 pad00[0x28];
    s32 cachedValue;          /* 0x28 */
    IndexedValueTable *table; /* 0x2C */
    u8 pad30[0x18];
    u16 flags;                /* 0x48: bit 2 (0x4) means refresh from the table */
    u16 index;                /* 0x4A */
} IndexedObject;

/* Returns the cached value of an object, first refreshing it from table[index] when flag 0x4 is set. */
s32 getIndexedObjectValue(IndexedObject *object) {
    if (object->flags & 4) {
        object->cachedValue = object->table->values[object->index];
    }
    return object->cachedValue;
}
