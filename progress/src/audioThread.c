typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
extern s32 gAudioCmdQueue[], audioReplyQueue[]; extern s16 audioReplyMsg[]; s32 osRecvMesg(void *, void *, s32), osSendMesg(void *, void *, s32); void stopVoices(s32, s32);
/* Audio thread: serves the sound command queue. Command 0x63 arms a reply, command 1 sends the reply once, command 4 stops the voices. */
void audioThread(void) {
    s16 *msg;
    s32 replyPending = 0;
    while (1) {
        osRecvMesg(gAudioCmdQueue, &msg, 1);
        switch (*msg) {
        case 1:
            if (replyPending) {
                osSendMesg(audioReplyQueue, audioReplyMsg, 1);
                replyPending = 0;
            }
            break;
        case 4: stopVoices(3, 0); break;
        case 0x63: replyPending = 1; break;
        }
    }
}
