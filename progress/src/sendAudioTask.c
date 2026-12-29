typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))


typedef struct { u32 dataPtr, dataSize, ucode, ucodeData; } AudioTaskArgs; typedef struct { void *next; u32 state, flags, fb; u32 type, tfl; void *ucodeBoot; u32 ucodeBootSize; u32 ucode, ucodeSize, ucodeData, ucodeDataSize; u32 st0, st1, ob, obs, dataPtr, dataSize, y, ys; void *msgQ, *msg; u32 pad[4]; } OSScTask; extern s32 gAudioOwner; extern char *gAudioMsgQueueBlock; extern char rspBootUcode[], gRspUcodeText[]; void *getPtrAt78(s32); s32 osSendMesg(void *, void *, s32); s32 osRecvMesg(void *, void *, s32);
/* Builds an audio task from the args, sends it to the audio thread queue, then waits for it to complete. */
void sendAudioTask(AudioTaskArgs *args) { OSScTask t; char msg[0x20]; t.msg = msg; t.next = 0; t.flags = 2; t.msgQ = gAudioMsgQueueBlock + 0x30; t.dataPtr = args->dataPtr; t.dataSize = args->dataSize; t.type = 2; t.ucodeBoot = rspBootUcode; t.ucodeBootSize = gRspUcodeText - rspBootUcode; t.tfl = 0; t.ucode = args->ucode; t.ucodeData = args->ucodeData; t.ucodeSize = 0x1000; t.ucodeDataSize = 0x800; t.st0 = 0; t.st1 = 0; t.ob = 0; t.obs = 0; t.y = 0; t.ys = 0;  osSendMesg(getPtrAt78(gAudioOwner), &t, 1); osRecvMesg(gAudioMsgQueueBlock + 0x30, 0, 1); }
