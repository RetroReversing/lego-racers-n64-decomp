/* identical to alHeapInit in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F810 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alHeapInit in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* ALHeap: base is the aligned start, cur the next free byte, len the total size, count the number of allocations. */
typedef struct ALHeap { u8 *base; u8 *cur; s32 len; s32 count; } ALHeap;

/* Sets up an audio heap over buffer, aligning its start to 16 bytes. */
void alHeapInit(ALHeap *heap, void *buffer, s32 len) {
    s32 align;

#ifdef PORT
    align = 0x10 - ((uintptr_t)buffer & 0xF);
#else
    align = 0x10 - ((s32)buffer & 0xF);
#endif
    if (align != 0x10) {
        heap->base = (u8 *)buffer + align;
    } else {
        heap->base = buffer;
    }
    heap->len = len;
    heap->count = 0;
    heap->cur = heap->base;
}
