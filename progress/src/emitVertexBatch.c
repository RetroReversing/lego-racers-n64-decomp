#define VT_SLOT(obj, slot) ((*(VtSlot **)((char *)(obj) + 8))[slot])
#define VT_CALL(obj, slot) VT_SLOT(obj, slot).fn((char *)(obj) + VT_SLOT(obj, slot).offset
#define VTX_SLOT_CAPACITY 32

typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y; } V2;
typedef struct { s16 offset; s16 index; s32 (*fn)(); } VtSlot;
typedef struct VertexBatch {
    s32 pad00[2];
    void *target;          /* 0x08: vtable at +8 receives position, colour and UV */
    u8 pad0C[0xB4 - 0xC];
    u32 slotsUsed;         /* 0xB4 */
    u32 prevSlotsUsed;     /* 0xB8 */
    u32 vtxIndex;          /* 0xBC: next vertex index on target */
    u8 padC0[0xE8 - 0xC0];
    u32 vertCount;         /* 0xE8 */
    V3 vertOffset[5];      /* 0xEC: model-space offset of each vertex */
    f32 texU[6];           /* 0x128: U coordinate of each vertex */
    s32 flags;             /* 0x140: bit 1 = add transforms[] to each vertex */
    V3 *transforms;        /* 0x144 */
} VertexBatch;
void flushBlockLoads(void *);

/* Appends one vertex per model vertex of the batch (position, colour, UV) to the target, after flushing if the slots are full. */
void emitVertexBatch(VertexBatch *batch, V3 *origin, s32 colour, s32 texV, s32 transformIndex) {
    V3 pos;
    V2 uv;
    u32 vtx;

    uv.y = texV;
    if (batch->slotsUsed + batch->vertCount + batch->vertCount >= VTX_SLOT_CAPACITY) {
        flushBlockLoads(batch);
    } else {
        batch->prevSlotsUsed = batch->slotsUsed;
        batch->slotsUsed += batch->vertCount;
    }
    if (batch->flags & 2) {
        for (vtx = 0; vtx < batch->vertCount; vtx++) {
            pos.x = origin->x + batch->vertOffset[vtx].x + batch->transforms[transformIndex].x;
            pos.y = origin->y + batch->vertOffset[vtx].y + batch->transforms[transformIndex].y;
            pos.z = origin->z + batch->vertOffset[vtx].z + batch->transforms[transformIndex].z;
            pos.x *= 32.0f;
            pos.y *= 32.0f;
            pos.z *= 32.0f;
            VT_CALL(batch->target, 10), batch->vtxIndex, &pos);
            VT_CALL(batch->target, 13), batch->vtxIndex, colour);
            uv.x = batch->texU[vtx];
            VT_CALL(batch->target, 11), batch->vtxIndex++, &uv);
        }
    } else {
        for (vtx = 0; vtx < batch->vertCount; vtx++) {
            pos.x = origin->x + batch->vertOffset[vtx].x;
            pos.y = origin->y + batch->vertOffset[vtx].y;
            pos.z = origin->z + batch->vertOffset[vtx].z;
            pos.x *= 32.0f;
            pos.y *= 32.0f;
            pos.z *= 32.0f;
            VT_CALL(batch->target, 10), batch->vtxIndex, &pos);
            VT_CALL(batch->target, 13), batch->vtxIndex, colour);
            uv.x = batch->texU[vtx];
            VT_CALL(batch->target, 11), batch->vtxIndex++, &uv);
        }
    }
}
