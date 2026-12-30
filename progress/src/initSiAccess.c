void osCreateMesgQueue(void *, void *, s32);
void osSendMesg(void *, s32, s32);
extern s32 siAccessInited;
extern char siAccessMsgBuf[];
extern char gSiAccessQueue[];

/* Marks serial interface access as initialised, then creates its message queue and posts one message to it. */
void initSiAccess(void) {
    siAccessInited = 1;
    osCreateMesgQueue(&gSiAccessQueue, &siAccessMsgBuf, 1);
    osSendMesg(&gSiAccessQueue, 0, 0);
}
