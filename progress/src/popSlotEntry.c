typedef struct { s32 reserved; s32 *buckets[7]; s32 cursor; s32 remaining; s32 bucketCount; } SlotRing;
s32 listNodeAtIndex(s32 *, s32);
/* Pops the next record from the ring of buckets: walks backwards from the cursor to the next non-empty bucket, then saves and returns its last record. Returns 0 when every bucket is empty. */
s32 popSlotEntry(SlotRing *ring) { s32 startCursor; if (!ring->bucketCount) return 0; startCursor = ring->cursor; if (!ring->remaining) { do { if (!ring->cursor) ring->cursor = ring->bucketCount; ring->cursor--; if ((ring->remaining = *ring->buckets[ring->cursor]) != 0) goto found; } while (ring->cursor != startCursor); return 0; } found: return listNodeAtIndex(ring->buckets[ring->cursor], --ring->remaining); }
