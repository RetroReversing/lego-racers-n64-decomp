void *allocAudioCommand(void);
int audioVoiceCommand(void *, int, void *);
extern void *audioSynth;

/* Sends a pan command (low 8 bits of pan) to the voice's audio command queue, timed from the synth clock. */
void setVoicePan(void *owner, s32 pan) {
    void *cmd;
    if (*(void **)((s8 *)owner + 8) != NULL) {
        cmd = allocAudioCommand();
        if (cmd != NULL) {
            s32 when = *(s32 *)((s8 *)audioSynth + 28) + *(s32 *)((s8 *)(*(void **)((s8 *)owner + 8)) + 0x88);
            *(s16 *)((s8 *)cmd + 8) = 12;
            *(s32 *)((s8 *)cmd + 0xC) = (s32) (pan & 0xFF);
            *(s32 *)((s8 *)cmd + 0) = 0;
            *(s32 *)((s8 *)cmd + 4) = when;
            audioVoiceCommand(*(void **)((s8 *)owner + 8), 3, cmd);
        }
    }
}
