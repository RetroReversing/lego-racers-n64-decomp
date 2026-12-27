typedef struct AudioVoice { char pad[8]; void *track; u8 pad2[14]; u16 id; } AudioVoice;
typedef struct AudioTrack { char pad[0x88]; s32 time; } AudioTrack;
typedef struct AudioSynth { char pad[28]; s32 time; } AudioSynth;
typedef struct AudioCommand { s32 zero; s32 time; s16 type; u16 voiceId; s32 value; } AudioCommand;

void *allocAudioCommand(void);
s32 audioVoiceCommand(u8 *, s32, void *);
extern void *audioSynth;

/* Queues a type-14 parameter command for the voice's track, timed from the synth clock plus the track's offset. */
void sendVoiceParamCommand(AudioVoice *voice, s32 value) {
    AudioCommand *cmd;

    if (voice->track) {
        cmd = allocAudioCommand();
        if (cmd) {
            s32 delta = ((AudioSynth *)audioSynth)->time + ((AudioTrack *)voice->track)->time;
            cmd->type = 14;
            cmd->value = value;
            cmd->zero = 0;
            cmd->time = delta;
            cmd->voiceId = voice->id;
            audioVoiceCommand(voice->track, 3, cmd);
        }
    }
}
