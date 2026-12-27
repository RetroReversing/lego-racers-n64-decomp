void freeMemBlock(void *);
void clearEntryHeaderWords(void *);
/* Frees the buffer if its pointer is set, clears the buffer record, and returns whether it is now empty. */ s32 freeBufferIfSet(void **buffer) {
    if (*buffer != 0) {
        freeMemBlock(*buffer);
        clearEntryHeaderWords(buffer);
    }
    return *buffer == 0;
}
