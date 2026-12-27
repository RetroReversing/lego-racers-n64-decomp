typedef struct { char p[0x20]; u32 *cmds; char q[0x14]; s32 dirty; } Batch;
typedef struct { s32 a; Batch *batch; char p[0xa0]; u32 xa8, xac; s32 b[2]; s32 writeIndex; s32 xbc, xc0; } BatchState;
static __inline__ void writeBatchEntryA(u32 key, s32 count, Batch *batch, s32 i, u32 flags) { batch->cmds[i] = 0; batch->cmds[i] |= flags; batch->cmds[i] |= ((count - 1) & 0x3F) << 16; batch->cmds[i] |= key & 0xFFFF; batch->dirty = 1; }
static __inline__ void writeBatchEntryB(u32 key, s32 count, Batch *batch, s32 i) { batch->cmds[i] = 0x10000000; batch->cmds[i] |= (count & 0xFFF) << 16; batch->cmds[i] |= key & 0xFFFF; batch->dirty = 1; }
/* Writes the two pending entries of the current batch and advances the write index. */
void flushBatchTriangles(BatchState *st) { writeBatchEntryA(st->xa8, st->xbc, st->batch, st->writeIndex++, 0); writeBatchEntryB(st->xac, st->xc0, st->batch, st->writeIndex++); }
