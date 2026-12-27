typedef struct { char pad[0x24]; s32 arr[1]; } T;
typedef struct { char pad[0x34]; T* t; } G;
extern G* audioSynth;
void initReverbFx(s32*);
/* Builds the reverb effect into the given slot of the audio synth's reverb table and returns it. */ s32 initReverbSlot(s16 slot) {
    initReverbFx(&audioSynth->t->arr[slot]);
    return audioSynth->t->arr[slot];
}
