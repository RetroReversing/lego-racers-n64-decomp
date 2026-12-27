void *allocMemBlock(s32); void resetEntryDefaults(void *), initBatch(void *, s32, s32, s32, s32, f32, f32), fatalError(void *, s32, s32, s32); extern char D_800CB930[];
typedef struct { u8 b[0x6C]; } BatchEntry;
typedef struct { s32 x0, unk4, unk8, n; BatchEntry *e; } BatchList;
static __inline__ s32 *withCountHeader(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
static __inline__ BatchEntry *allocBatchArray(s32 n) {
    s32 *v = allocMemBlock(n * sizeof(BatchEntry) + 8);
    s32 i;
    BatchEntry *e, *p;
    e = (BatchEntry *)withCountHeader(v, n);
    p = e;
    i = n - 1;
    if (i >= 0) { do { resetEntryDefaults(p); i--; p++; } while (i != -1); }
    return e;
}

/* Allocates the batch array for list->n entries, sorts the (key, id) pairs by key ascending, then initialises each batch from the sorted pairs. */
void buildSortedBatches(BatchList *list, s32 *keys, s32 *ids, f32 z) {
    s32 i, j;
    list->e = allocBatchArray(list->n);
    if (!list->e) fatalError(D_800CB930, 0, 0, 0);
    i = 0;
    while (i < list->n - 1) {
        j = i + 1;
        while (j < list->n) {
            if (keys[j] < keys[i]) {
                s32 tmp = keys[j], other;
                keys[j] = keys[i];
                keys[i] = tmp;
                other = ids[i];
                tmp = ids[j];
                ids[j] = other;
                ids[i] = tmp;
            }
            j++;
        }
        i++;
    }
    for (i = list->n - 1; i >= 0; i--) initBatch(&list->e[i], list->x0, ids[i], keys[i], keys[i], 1.25f, z);
}
