void freeMemBlock(void *);

typedef struct {
    s16 unk0;
    s16 state;
    char pad4[8];
    void *buf0;
    char pad10[8];
    void *buf1;
} BufferPair;

/* Frees both buffers of a pair, clears their pointers, and sets the pair state to 1. */
void releaseBufferPair(BufferPair *self) {
    if (self->buf0 != 0) {
        freeMemBlock(self->buf0);
        self->buf0 = 0;
    }
    if (self->buf1 != 0) {
        freeMemBlock(self->buf1);
        self->buf1 = 0;
    }
    self->state = 1;
}
