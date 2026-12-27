typedef struct { s16 delta; s16 index; void (*fn)(); } VtEntry;
typedef struct { char pad[0x20]; u32 *cmdList; char pad1[0x38-0x24]; s32 dirty; VtEntry *vt; } BatchTarget;
typedef struct { s32 unk0; BatchTarget *target; char pad[0xB4-8]; s32 enableBit4; s32 batchCount; char pad1[0xC0-0xBC]; s32 pendingTriangles; char pad2[0x118-0xC4]; u32 renderFlags; } BatchState;
void flushBatchTriangles(BatchState *);
/* Ends the current triangle batch: flushes any pending triangles, writes the end-batch command word and calls the vtable hooks on both targets. */
void finishTriangleBatch(BatchState *state, BatchTarget *target) {
    if (state->pendingTriangles)
        flushBatchTriangles(state);
    {
        BatchTarget *cur = state->target;
        cur->cmdList[state->batchCount] = 0x60000000;
        cur->dirty = 1;
    }
    state->target->vt[14].fn((char *)state->target + state->target->vt[14].delta, 1);
    state->target->vt[12].fn((char *)state->target + state->target->vt[12].delta, 1, 0);
    target->vt[14].fn((char *)target + target->vt[14].delta, 0);
    target->vt[12].fn((char *)target + target->vt[12].delta, 0, 0);
    if (state->enableBit4)
        state->renderFlags |= 4;
    else
        state->renderFlags &= ~4;
}
