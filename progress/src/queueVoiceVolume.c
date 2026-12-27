typedef struct { s32 a; s32 p; s16 t; s16 z; s32 v; } AudioCommand;
typedef struct { u8 pad[0x88]; s32 base; } AudioVoice;
typedef struct { u8 pad[0x1C]; s32 off; } AudioSynth;
typedef struct { u8 pad[8]; AudioVoice *s; } VoiceHw;
extern AudioSynth *audioSynth;
AudioCommand *allocAudioCommand(void);
void audioVoiceCommand(AudioVoice *, s32, AudioCommand *);

/* Queues a volume change for a voice: builds an audio command (type 0x10) and appends it to the voice's buffer. Volume is clamped to 0x7F. */
void queueVoiceVolume(VoiceHw *voice, u8 volume) {
    AudioCommand *cmd;
    if (voice->s != 0) {
        cmd = allocAudioCommand();
        if (cmd != 0) {
            cmd->p = audioSynth->off + voice->s->base;
            cmd->t = 0x10;
            if ((s8)volume < 0) volume = 0x7F;
            cmd->v = volume;
            cmd->a = 0;
            audioVoiceCommand(voice->s, 3, cmd);
        }
    }
}
