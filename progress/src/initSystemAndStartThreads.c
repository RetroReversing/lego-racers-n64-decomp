
#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define U(p,o) F(u32,p,o)
#define B(p,o) F(u8,p,o)
#define H(p,o) F(s16,p,o)
#define HU(p,o) F(u16,p,o)
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { u8 b[4]; } C4; typedef struct { u8 b[8]; } C8; typedef struct { s32 x, y; } W2; typedef struct { s32 x, y, z; } W3; typedef struct { s32 x, y, z, w; } W4; typedef struct { f32 x, y, z; } V3;

extern char D_80036910[], videoModeTable[], piCmdMesgQueue[], piCmdMesgBuf[], mainThreadStack[]; void osCreateViManager(s32), osViSetMode(void *), osViBlack(s32), osViSetSpecialFeatures(u32), osCreatePiManager(s32, void *, void *, s32), osCreateThread(void *, s32, void *, void *, void *, s32), osStartThread(void *), osSetThreadPri(void *, s32);
void mainThreadEntry(void *);
/* Boot setup: initializes VI and PI managers, sets the video mode, and starts the main thread. Then parks the idle thread forever. */ void initSystemAndStartThreads(void) { osCreateViManager(0xFE); osViSetMode(videoModeTable + 0xA0); osViBlack(1); osViSetSpecialFeatures(0x55); osCreatePiManager(0x96, piCmdMesgQueue, piCmdMesgBuf, 0x20); osCreateThread(mainThreadStack, 3, mainThreadEntry, 0, D_80036910 + 0x2000, 10); osStartThread(mainThreadStack); osSetThreadPri(0, 0); while (1); }
