typedef struct {
    u8 pad0[0x34]; s32 value34; s32 value38; u8 pad3c[0x70 - 0x3C]; f32 value70; u8 pad74[0xA2 - 0x74]; u16 valueA2; u16 valueA4;
    u8 padA6[0xBC - 0xA6]; u8 valueBC; u8 padBD[0xDB - 0xBD]; u8 slotCount; u8 padDC[4];
    u8 *slotData[4]; s32 slotValue38[4]; s32 slotValue34[4]; u16 slotValueA2[4]; u16 slotValueA4[4]; u8 slotTag[4]; u8 slotValueBC[4]; f32 slotValue70[4];
} RecordPool;

/* Appends one record to the pool: takes the tag byte at p, stores the
 * pointer past it, and copies the owner's current fields into the next slot. */
u8 *appendRecordSlot(RecordPool *pool, u8 *p) {
    u8 i = pool->slotCount;
    pool->slotTag[i] = *p++;
    pool->slotData[i] = p;
    pool->slotValue38[i] = pool->value38;
    pool->slotValue34[i] = pool->value34;
    pool->slotValueBC[i] = pool->valueBC;
    pool->slotValue70[i] = pool->value70;
    pool->slotValueA2[i] = pool->valueA2;
    pool->slotValueA4[i] = pool->valueA4;
    pool->slotCount++;
    return p;
}
