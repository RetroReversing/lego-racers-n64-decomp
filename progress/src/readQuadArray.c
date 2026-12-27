typedef struct { s32 a, b, c, d; } QuadRecord;
u32 readArrayCount(void *);
s32 readInt(void *);
void expectToken(void *, s32);
void *allocMemBlock(u32);

/* Reads a count, allocates that many four-int records, fills them from the reader, then consumes the closing token 6. The t argument is unused. */
void readQuadArray(void *t, void *reader, QuadRecord **outRecords, u32 *outCount) {
    u32 count = readArrayCount(reader);
    u32 i;
    QuadRecord *records;
    *outCount = count;
    records = allocMemBlock(count * sizeof(QuadRecord));
    *outRecords = records;
    for (i = 0; i < count; i++) {
        records[i].a = readInt(reader);
        records[i].b = readInt(reader);
        records[i].c = readInt(reader);
        records[i].d = readInt(reader);
    }
    expectToken(reader, 6);
}
