s32 osSendMesg(void *queue, void *msg, s32 flags);
extern s32 gSiAccessQueue;

/* Releases the serial interface access lock by posting to gSiAccessQueue. */
void osSiRelAccess(void)
{
    osSendMesg(&gSiAccessQueue, 0, 0);
}
