void osCreateMesgQueue(void *, void *, s32);
void osSendMesg(void *, s32, s32);
extern s32 siAccessInited;
extern char siAccessMsgBuf[];
extern char siAccessQueue[];

/* Marks serial interface access as initialised, then creates its message queue and posts one message to it. */
void initSiAccess(void) {
    siAccessInited = 1;
    osCreateMesgQueue(&siAccessQueue, &siAccessMsgBuf, 1);
    osSendMesg(&siAccessQueue, 0, 0);
}
