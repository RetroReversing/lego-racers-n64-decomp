void freeMemBlock(s32 block);

/* Frees the memory block whose handle is stored in *handle, then clears the handle. */
void freeAndClearBlock(s32 *handle) {
    s32 block;

    block = *handle;
    if (block != 0) {
        freeMemBlock(block);
        *handle = 0;
    }
}
