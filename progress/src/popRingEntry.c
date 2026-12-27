typedef struct { u8 data[16]; } RingEntry;

typedef struct {
    s32 unk0;
    s32 unk4;
    RingEntry *buf;
    s32 head;
    s32 unk14;
    s32 size;
    s32 count;
} RingBuffer;

/* Pops the oldest entry from a ring buffer, or returns 0 when it is empty. */
RingEntry *popRingEntry(RingBuffer *ring) {
    s32 head = ring->head;
    RingEntry *entry = ring->buf + head;
    if (ring->count == 0) return 0;
    ring->head = (head + 1) % ring->size;
    ring->count--;
    return entry;
}
