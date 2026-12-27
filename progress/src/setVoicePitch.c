void *allocAudioCommand(void);
s32 audioVoiceCommand(u8 *, s32, void *);
extern void *audioSynth;

/* Queues a pitch command (code 3) for a voice, offset by the synth's base delta and the voice's own. */
void setVoicePitch(void *voice, f32 pitch) {
    if (*(void **)((u8 *)voice + 8)) {
        void *command = allocAudioCommand();
        if (command) {
            s32 delta = *(s32 *)((u8 *)audioSynth + 28) + *(s32 *)((u8 *)*(void **)((u8 *)voice + 8) + 0x88);
            *(s16 *)((u8 *)command + 8) = 7;
            *(f32 *)((u8 *)command + 12) = pitch;
            *(s32 *)command = 0;
            *(s32 *)((u8 *)command + 4) = delta;
            audioVoiceCommand(*(u8 **)((u8 *)voice + 8), 3, command);
        }
    }
}
