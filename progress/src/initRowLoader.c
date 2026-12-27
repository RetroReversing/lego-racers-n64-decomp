typedef struct { s32 f0, f4, f8, fc, f10; } RowParams;
typedef struct { char p[0x20]; s32 *cmd; char q[0x38-0x24]; s32 ready; } Record;
typedef struct RowLoader { s32 f0, f4, f8, fc; char p[0x4c-0x10]; s32 index; } RowLoader;
void flushPendingSlots(RowLoader *); void initNamedObject(RowLoader *, s32); void createRowObjects(RowLoader *);
Record *loadNamedRecordFromPool(RowLoader *, s32);

/* Resets the loader, copies the row parameters into it, creates its named object and rows,
 * then loads a record from the pool and marks it ready. */
s32 initRowLoader(RowLoader *loader, RowParams *params, s32 index) {
    Record *rec;

    flushPendingSlots(loader);
    loader->fc = params->f4;
    loader->f4 = params->f8;
    loader->f8 = params->fc;
    loader->index = index;
    loader->f0 = params->f0;
    initNamedObject(loader, params->f10);
    createRowObjects(loader);
    rec = loadNamedRecordFromPool(loader, 0);
    *rec->cmd = 0x60000000;
    return rec->ready = 1;
}
