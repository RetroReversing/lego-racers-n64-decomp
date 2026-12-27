typedef struct { u8 pad000[0x328]; u32 capacity; u32 groupCount; u32 unk330; u32 unk334; u32 unk338; u8 mode; s32 marker; } BufferState;

/* Sets the buffer capacity to n, rounded down to a multiple of four, keeps the count of four-byte groups, and resets the counters. The marker is 0xFF in both cases. */
void initBufferCapacity(BufferState *buf, u32 n) {
    s32 marker;
    buf->mode = 0x11;
    do { } while (0);
    buf->capacity = n;
    n >>= 2;
    buf->groupCount = n;
    n <<= 2;
    if (n != buf->capacity) { marker = 0xFF; buf->capacity = n; } else marker = 0xFF;
    buf->unk334 = 0;
    buf->unk330 = 0;
    buf->marker = marker;
}
