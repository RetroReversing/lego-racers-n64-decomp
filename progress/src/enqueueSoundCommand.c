typedef struct SoundCommand {
    u8 type;
    u8 pad[3];
    s32 arg;
} SoundCommand;

extern s32 sSoundQueueHead;
extern s32 sSoundQueueTail;
extern s32 sSoundQueueLen;
extern SoundCommand *sSoundQueueBuf;
void memmove(void *, void *, s32);

/* Appends a command to the sound ring buffer. Returns 0 when the queue is full, 1 when queued. */
s32 enqueueSoundCommand(SoundCommand *cmd) {
    s32 next = (sSoundQueueTail + 1) % sSoundQueueLen;

    if (next == sSoundQueueHead) {
        return 0;
    }
    memmove(&sSoundQueueBuf[sSoundQueueTail], cmd, 8);
    sSoundQueueTail = next;
    return 1;
}
