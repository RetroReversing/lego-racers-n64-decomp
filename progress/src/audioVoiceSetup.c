typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
void alCopy(void *, void *, s32);

typedef struct { s32 base, len; u8 type; char z[3]; s32 *loop; s32 *book; } WaveTable;
typedef struct { char p[0x10]; void *loopBuf; u32 loopStart, loopEnd, loopCount; WaveTable *wave; s32 bookSize; char q[8]; s32 sample, loopSample, firstBlock, memBase; } Voice;

/* Sets up a voice for a sound event. Event 5 binds the wave table, sizes its book and copies loop points; event 4 resets playback to the start of the loop. */
s32 audioVoiceSetup(Voice *voice, s32 event, WaveTable *wave) {
    switch (event) {
    case 5:
        voice->wave = wave;
        voice->memBase = voice->wave->base;
        voice->sample = 0;
        switch (voice->wave->type) {
        case 0:
            voice->wave->len = 9 * (voice->wave->len / 9);
            voice->bookSize = 2 * voice->wave->book[0] * voice->wave->book[1] * 8;
            if (voice->wave->loop) {
                voice->loopStart = voice->wave->loop[0];
                voice->loopEnd = voice->wave->loop[1];
                voice->loopCount = voice->wave->loop[2];
                alCopy(voice->wave->loop + 3, voice->loopBuf, 32);
            } else {
                voice->loopStart = voice->loopEnd = voice->loopCount = 0;
            }
            break;
        case 1:
            if (voice->wave->loop) {
                voice->loopStart = voice->wave->loop[0];
                voice->loopEnd = voice->wave->loop[1];
                voice->loopCount = voice->wave->loop[2];
            } else {
                voice->loopStart = voice->loopEnd = voice->loopCount = 0;
            }
            break;
        }
        break;
    case 4:
        voice->loopSample = 0;
        voice->firstBlock = 1;
        voice->sample = 0;
        if (voice->wave) {
            voice->memBase = voice->wave->base;
            if (voice->wave->type == 0) {
                if (voice->wave->loop) voice->loopCount = voice->wave->loop[2];
            } else if (voice->wave->type == 1) {
                if (voice->wave->loop) voice->loopCount = voice->wave->loop[2];
            }
        }
        break;
    }
}
