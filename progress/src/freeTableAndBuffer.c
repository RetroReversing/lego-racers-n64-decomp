void freeAndClearBlock(void*);
void freeMemBlock(void*);
typedef struct { char pad[0x14]; void* buffer; } TableBuffer;

/* Frees the table's own block, then the buffer it holds at 0x14 if one is set. */
void freeTableAndBuffer(TableBuffer* table) {
    freeAndClearBlock(table);
    if (table->buffer != 0) {
        freeMemBlock(table->buffer);
        table->buffer = 0;
    }
}
