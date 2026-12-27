unsigned int nextPow2Size(void *, unsigned int);
/* Picks a chunk size in [minSize, maxSize] for wantSize: the power of two at or above it, halved when that wastes too much. */ unsigned int pickChunkSize(void *self, unsigned int minSize, unsigned int maxSize, unsigned int wantSize) {
    unsigned int chunkSize;
    if (minSize < 4) minSize = 4;
    if (wantSize < minSize) return minSize;
    if (maxSize < wantSize) return maxSize;
    chunkSize = nextPow2Size(self, wantSize);
    if (wantSize < chunkSize - minSize) { chunkSize >>= 1; if (chunkSize < minSize) chunkSize = minSize; }
    return chunkSize;
}
