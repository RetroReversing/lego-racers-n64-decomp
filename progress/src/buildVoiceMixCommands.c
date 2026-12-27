typedef struct { u32 w0, w1; } AudioCmd;
typedef struct { u8 pad[0x14]; s32 count; u8 pad2[4]; void **voices; } VoiceList;
typedef struct { u8 pad[0x34]; VoiceList *voices; } AudioSynthState;
extern AudioSynthState *audioSynth;
AudioCmd *audioFillBuffer(void *, void *, AudioCmd *);
/* Emits the frame's voice-mix command list: one leading command, then each voice in the synth's list mixed into the buffer. */
AudioCmd *buildVoiceMixCommands(void *startTime, AudioCmd *dl) {
    VoiceList *list = audioSynth->voices;
    void **voices = list->voices;
    s32 i;
    { AudioCmd *_c = dl++; _c->w0 = 0x20007C0; _c->w1 = 0x2E0; }
    for (i = 0; i < list->count; i++) dl = audioFillBuffer(voices[i], startTime, dl);
    return dl;
}
