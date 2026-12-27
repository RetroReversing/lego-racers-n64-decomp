typedef struct { u8 bytes[0x10]; } RingSlot;
typedef struct { char pad[0x13A0]; RingSlot slots[0x20]; u32 unk15A0; u32 cursor; } SlotRing;

/* Advances the 32-entry ring cursor, wrapping to 0 past the end, and returns the slot it now selects. */
void *nextRingSlot(SlotRing *ring) {
    u32 next;

    next = ring->cursor + 1;
    ring->cursor = next;
    if (next >= 0x20U) {
        ring->cursor = 0U;
    }
    return &ring->slots[ring->cursor];
}
