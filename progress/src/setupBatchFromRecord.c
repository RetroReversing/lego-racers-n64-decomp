extern s32 D_80132130;
extern void pushMemRegion(s32), popMemRegion(void);
extern void buildSortedBatches(BatchSet *, s32, s32, f32);
extern void allocBatchEntries(BatchSet *), setBatchEntryItem(BatchSet *, s32, void *);

static __inline__ void callRecordMethod6(SceneRecord *r, s32 q, s32 a, s32 b, f32 f) {
    ((VtEntryF *)r->vt)[6].fn((char *)r + r->vt[6].delta, q, a, b, f);
}

/* Sets up a batch from one scene record: takes the record from the source,
   runs its init method, then registers each of its item arrays as batch entries. */
void setupBatchFromRecord(BatchSet *set, SceneSource *source, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, f32 g) {
    SceneRecord *record;
    s32 i, k, n;

    set->source = source;
    set->xc = e;
    set->x18 = f;
    pushMemRegion(D_80132130);
    buildSortedBatches(set, c, d, g);
    k = 0;
    {
        s32 *q;
        set->record = (SceneRecord *)source->vt[3].fn((char *)source + source->vt[3].delta);
        q = set->config->firstParam;
        record = set->record;
        callRecordMethod6(record, *q, a, b, 1.0f);
    }
    set->count = set->record->itemCountA + set->record->itemCountB;
    allocBatchEntries(set);
    i = 0;
    n = set->record->itemCountA;
    while (1) {
        if (i >= n) break;
        setBatchEntryItem(set, k++, &set->record->itemsA[i]);
        i++;
    }
    i = 0;
    n = set->record->itemCountB;
    while (1) {
        if (i >= n) break;
        setBatchEntryItem(set, k++, &set->record->itemsB[i]);
        i++;
    }
    popMemRegion();
}
