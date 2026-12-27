typedef struct L { struct L *n, *p; } L;
typedef struct { char p[0x16]; s16 pri; } VoiceParams;
typedef struct { L l; VoiceParams *params; char pad[0x7c]; s32 noSteal; } Voice;
typedef struct { s32 pad0; L spare; L active; L free; } Synth;
extern Synth *audioSynth;
void alLink(L *, L *); void alUnlink(L *);

/* Takes a voice for a new sound: a free voice from the free or spare list if there is one, otherwise steals the lowest-priority unprotected active voice at or below priority. Returns 1 when a voice was stolen. */
s32 allocSynthVoice(Voice **voiceOut, s16 priority) {
    L *node;
    Voice *voice;
    s32 stolen = 0;

    if ((node = audioSynth->free.n) != 0) {
        *voiceOut = (Voice *)node;
        alUnlink(node);
        alLink(node, &audioSynth->active);
    } else if ((node = audioSynth->spare.n) != 0) {
        *voiceOut = (Voice *)node;
        alUnlink(node);
        alLink(node, &audioSynth->active);
    } else {
        for (node = audioSynth->active.n; node != 0; node = node->n) {
            voice = (Voice *)node;
            if (voice->params->pri <= priority && voice->noSteal == 0) {
                *voiceOut = voice;
                priority = voice->params->pri;
                stolen = 1;
            }
        }
    }
    return stolen;
}
