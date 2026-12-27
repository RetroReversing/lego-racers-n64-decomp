#define F(p,t,o) (*(t *)((u8 *)(p)+(o)))

s32 allocSynthVoice(void **out, s16 priority);
void *allocAudioCommand();
s32 audioVoiceCommand(void *, s32, void *);
extern void *audioSynth;

/* Fills in a sound voice from its descriptor, then allocates a voice-list node for it and queues the start commands. */
s32 initSoundVoice(void *voice, void *desc) {
    void *newVoice;
    s32 temp_v0;
    void *cmd;
    s32 pitch;

    temp_v0 = F(desc, u16, 0);
    newVoice = NULL;
    F(voice, u16, 0x16) = temp_v0;
    F(voice, s16, 0x1A) = F(desc, u8, 4);
    F(voice, s32, 0xC) = 0;
    F(voice, u16, 0x18) = F(desc, u16, 2);
    F(voice, s16, 0x14) = 0;
    F(voice, void *, 8) = NULL;
    temp_v0 = allocSynthVoice(&newVoice, F(desc, s16, 0));
    if (newVoice != NULL) {
        if (temp_v0 != 0) {
            F(newVoice, s32, 0x88) = 0x228;
            F(F(newVoice, void *, 8), s32, 8) = 0;
            F(newVoice, void *, 8) = voice;
            F(voice, void *, 8) = newVoice;
            cmd = allocAudioCommand(newVoice);
            F(cmd, s32, 4) = F(audioSynth, s32, 0x1C);
            F(cmd, s16, 8) = 0xB;
            F(cmd, s32, 0xC) = 0;
            F(cmd, s32, 0x10) = 0x170;
            audioVoiceCommand(F(voice, void *, 8), 3, cmd);
            cmd = allocAudioCommand();
            if (cmd != NULL) {
                pitch = F(audioSynth, s32, 0x1C) + F(newVoice, s32, 0x88);
                F(cmd, s16, 8) = 0xF;
                F(cmd, s32, 0) = 0;
                F(cmd, s32, 4) = pitch;
                audioVoiceCommand(F(voice, void *, 8), 3, cmd);
            }
        } else {
            F(newVoice, s32, 0x88) = 0;
            F(newVoice, void *, 8) = voice;
            F(voice, void *, 8) = newVoice;
        }
    }
    return newVoice != NULL;
}
