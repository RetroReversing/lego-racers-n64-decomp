s32 osSendMesg(void *queue, void *msg, s32 flags);
extern s32 siAccessQueue;

/* Releases the serial interface access lock by posting to siAccessQueue. */
void osSiRelAccess(void)
{
    osSendMesg(&siAccessQueue, 0, 0);
}
