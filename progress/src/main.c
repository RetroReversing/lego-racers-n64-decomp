/* Entry point: clears the TLB, sets up hardware, then starts the main thread. */
extern u8 mainThread[];
extern u8 tokenText;
extern u8 mainThreadStack[];
void osUnmapTLBAll(void);
void initHardware(void);
void initSystemAndStartThreads(void *);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(void *);
void main(void) {
    osUnmapTLBAll();
    initHardware();
    tokenText = 0;
    osCreateThread(mainThread, 1, initSystemAndStartThreads, 0, mainThreadStack, 10);
    osStartThread(mainThread);
}
