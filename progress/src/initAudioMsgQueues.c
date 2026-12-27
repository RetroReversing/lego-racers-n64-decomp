extern u8 *gAudioMsgQueueBlock;
extern s32 gAudioOwner;
u8 *allocAudioHeap(s32);
void osCreateMesgQueue(void *, void *, s32);
void pushNodeAtomic(s32, void *, void *);

/* Allocates the audio message block, creates its two message queues, and links the first queue into gAudioOwner's list. */
void initAudioMsgQueues(void) {
    u8 *p = allocAudioHeap(0x58);
    gAudioMsgQueueBlock = p;
    osCreateMesgQueue(p + 8, p + 0x20, 4);
    osCreateMesgQueue(gAudioMsgQueueBlock + 0x30, gAudioMsgQueueBlock + 0x48, 4);
    pushNodeAtomic(gAudioOwner, gAudioMsgQueueBlock, gAudioMsgQueueBlock + 8);
}
