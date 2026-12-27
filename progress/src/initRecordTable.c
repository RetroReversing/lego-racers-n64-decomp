typedef struct Record {
    char bytes[14];
} Record;

typedef struct RecordTable {
    u16 count;
    u16 limit;
    s32 unk4;
    s32 unk8;
    Record *records;
} RecordTable;

extern s32 sRecordMemRegion;
extern char sRecordAllocFailMsg[];
void pushMemRegion(s32);
void *allocMemBlock(s32);
void popMemRegion(void);
void fatalError(char *, s32, s32, s32);
void memset(void *, s32, s32);

/* Sets up a table of count zeroed 14-byte records, allocated from the record memory region; stops on allocation failure. */
void initRecordTable(RecordTable *t, u16 count, u16 limit) {
    t->count = count;
    pushMemRegion(sRecordMemRegion);
    t->records = allocMemBlock(t->count * sizeof(Record));
    popMemRegion();
    if (t->records == 0) {
        fatalError(sRecordAllocFailMsg, 0, 0, 0);
    }
    memset(t->records, 0, t->count * sizeof(Record));
    t->limit = limit;
}
