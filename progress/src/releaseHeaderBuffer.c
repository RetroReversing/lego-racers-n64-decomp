void freeAndClearBlock(void *);
void freeMemBlock(void *);
typedef struct { char pad[0x14]; void *headerBuffer; } HeaderOwner;

/* Frees the owner's block, then releases its header buffer if one is allocated. */
void releaseHeaderBuffer(HeaderOwner *owner) {
    freeAndClearBlock(owner);
    if (owner->headerBuffer != 0) {
        freeMemBlock(owner->headerBuffer);
        owner->headerBuffer = 0;
    }
}
