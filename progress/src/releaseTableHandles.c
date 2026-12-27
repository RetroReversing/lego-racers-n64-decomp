void freeAndClearBlock(void *);
void freeMemBlock(void *);
typedef struct { s32 handle; u8 unk04[0x24]; void *block; } TableHandles;
/* Frees the handle in the first word and the block at 0x28, clearing each one that is set. */
void releaseTableHandles(TableHandles *table) {
    freeAndClearBlock(table);
    if (table->block != 0) {
        freeMemBlock(table->block);
        table->block = 0;
    }
}
