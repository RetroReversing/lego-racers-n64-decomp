s32 initAlNode(void *a0, void *fn2, void *fn3, s32 n4);
s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void *alAdpcmPull;
extern void *alLoadParam;

/* Initialises an audio load object: sets up its parameters, allocates two heap buffers of bufCount entries, and stores the result of initFn. */
void alLoadNew(void *load, s32 (*initFn)(void *), s32 bufCount) {
    initAlNode(load, &alAdpcmPull, &alLoadParam, 0);
    *(s32 *)((s8 *)load + 0x14) = alHeapDBAlloc(0, 0, bufCount, 1, 0x20);
    *(s32 *)((s8 *)load + 0x18) = alHeapDBAlloc(0, 0, bufCount, 1, 0x20);
    *(s32 *)((s8 *)load + 0x30) = initFn((s8 *)load + 0x34);
    *(s32 *)((s8 *)load + 0x3C) = 0;
    *(s32 *)((s8 *)load + 0x40) = 1;
    *(s32 *)((s8 *)load + 0x44) = 0;
}
