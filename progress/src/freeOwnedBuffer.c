void freeMemBlock(void *);
typedef struct { u8 pad[0xC]; void *buffer; s32 size; } BufferOwner;

/* Frees the owner's buffer if it has one, then clears its recorded size. */
void freeOwnedBuffer(BufferOwner *owner) {
    if (owner->buffer != 0) {
        freeMemBlock(owner->buffer);
        owner->buffer = 0;
    }
    owner->size = 0;
}
