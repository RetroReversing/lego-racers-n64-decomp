/* identical to initHardware in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    unsigned int inst1;
    unsigned int inst2;
    unsigned int inst3;
    unsigned int inst4;
} __osExceptionVector;

extern __osExceptionVector func_8001D310;
extern unsigned long long D_800323F0;
extern s32 osViClock;
extern s32 D_8003BCD0;
extern s32 osTvType;
extern s32 osResetType;
extern u8 nmiBuffer[];

void bzero(void *, s32);
void osUnmapTLBAll(void);
void cachePiBusTiming(void);
u32 __osGetCause(void);
u32 __osGetSR(void);
u32 __osSetFpcCsr(u32);
void __osSetSR(u32);
void osMapTLBRdb(void);
s32 siRawReadWord(u32, u32 *);
s32 siWriteRegister(u32, u32);
void osInvalICache(void *, s32);
void osWritebackDCache(void *, s32);

/* Boot-time hardware setup: enables the FPU, resets the PIF, installs the
   exception vectors, clears the NMI buffer on cold boot, picks the VI clock
   from the TV type, and sets up the audio interface. */
void initHardware(void) {
    u32 pifData;

    D_8003BCD0 = 1;
    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    while (siRawReadWord(0x1FC007FC, &pifData)) {
        ;
    }
    while (siWriteRegister(0x1FC007FC, pifData | 8)) {
        ;
    }
    *(__osExceptionVector *)0x80000000 = func_8001D310;
    *(__osExceptionVector *)0x80000080 = func_8001D310;
    *(__osExceptionVector *)0x80000100 = func_8001D310;
    *(__osExceptionVector *)0x80000180 = func_8001D310;
    osWritebackDCache((void *)0x80000000, 0x190);
    osInvalICache((void *)0x80000000, 0x190);
    cachePiBusTiming();
    osUnmapTLBAll();
    osMapTLBRdb();
    D_800323F0 = D_800323F0 * 3 / 4ULL;
    if (osResetType == 0) {
        bzero(nmiBuffer, 0x40);
    }
    if (osTvType == 0) {
        osViClock = 0x02F5B2D2;
    } else if (osTvType == 2) {
        osViClock = 0x02E6025C;
    } else {
        osViClock = 0x02E6D354;
    }
    if (__osGetCause() & 0x1000) {
        while (1) {
            ;
        }
    }
    *(volatile u32 *)0xA4500008 = 1;
    *(volatile u32 *)0xA4500010 = 0x3FFF;
    *(volatile u32 *)0xA4500014 = 0xF;
}
