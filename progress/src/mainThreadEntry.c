#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
extern char gCartDmaMesgQueue[], gCartDmaIoMesg[], gCartDmaMesgBuf[], mainCodeRam[], mainCodeRamEnd[], mainCodeRom[], gMainCodeRomEnd[], gMemHeapPool[], ramHeapStart[]; extern s32 ramHeapSize, tokenCount; extern char *tokenPtrs[];
void osCreateMesgQueue(void *, void *, s32), *memset(void *, s32, u32), osInvalDCache(void *, s32), osInvalICache(void *, s32); s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *), osRecvMesg(void *, void *, s32); void runStartupHooksAlt(void), heapInit(void *, void *, u32, s32), noOpCallback9(void), splitTokens(void), startLevelLoad(s32, char **), runStartupHooks(void);
/* Main thread entry: DMAs the game code from cart ROM into RAM, runs startup hooks, sets up the heap, parses the command line and starts the first level load. */
void mainThreadEntry(void) {
    u32 codeSize;
    osCreateMesgQueue(gCartDmaMesgQueue, gCartDmaMesgBuf, 8);
    codeSize = mainCodeRamEnd - mainCodeRam;
    memset(mainCodeRam, 0, codeSize);
    osInvalDCache(mainCodeRam, codeSize);
    osInvalICache(mainCodeRam, codeSize);
    osPiStartDma(gCartDmaIoMesg, 0, 0, (u32)mainCodeRom, mainCodeRam, gMainCodeRomEnd - mainCodeRom, gCartDmaMesgQueue);
    osRecvMesg(gCartDmaMesgQueue, 0, 1);
    runStartupHooksAlt();
    {
        u32 heapSize = 0x400000 - ((s32)ramHeapStart - (s32)0x80000000);
        ramHeapSize = heapSize;
        heapInit(gMemHeapPool, ramHeapStart, heapSize, 0x40);
    }
    noOpCallback9();
    splitTokens();
    startLevelLoad(tokenCount, tokenPtrs);
    runStartupHooks();
}
