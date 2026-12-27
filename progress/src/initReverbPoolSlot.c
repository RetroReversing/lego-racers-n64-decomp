typedef struct { char pad[0x24]; s32 arr[1]; } T;
typedef struct { char pad[0x34]; T* t; } G;
extern G* audioSynth;
void initReverbPool(s32*);
/* Initialises one reverb slot in the synth's reverb pool and returns its stored value. */ s32 initReverbPoolSlot(s16 slot) {
    initReverbPool(&audioSynth->t->arr[slot]);
    return audioSynth->t->arr[slot];
}
