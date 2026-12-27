/* Returns the smallest power of two that is at least minSize, or minSize if none fits in 32 bits. */
u32 nextPow2Size(void *t, u32 minSize) { s32 maxBits = 32; u32 size = 1; s32 bit; for (bit = 0; bit < maxBits; bit++) { if (size >= minSize) return size; size <<= 1; } return minSize; }
