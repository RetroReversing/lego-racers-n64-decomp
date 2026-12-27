typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))

#define FRAME_SAMPLES 184
#define ROUND_TO_FRAME(n) ((((n) + 92) / 184) * 184)
typedef struct AudioBuf { char data[0x88]; s32 busy; } AudioBuf;
typedef struct AudioEvent { struct AudioEvent *next; s32 time; s16 type; s16 flags;
    union { f32 f; s32 i; AudioBuf *buf; struct { s16 h, s; } w; } arg;
    union { s32 i; s16 s; u8 b[4]; } param;
    s32 rampSamples; s32 sample; } AudioEvent;
typedef struct { u32 w0, w1; } AudioCmd;
typedef struct AudioVoice { char pad0[0x44]; f32 pitchScale; s32 restartPending; char pad1[0xc];
    s16 panIndex; s16 volume; s16 volLeft; s16 volRight; s16 auxLeft; s16 auxRight;
    u16 leftRampFrac; s16 leftRampRate; s16 leftTarget;
    u16 rightRampFrac; s16 rightRampRate; s16 rightTarget;
    s32 rampElapsed, rampLength, volumeDirty; AudioEvent *events; s32 eventsPending, active; } AudioVoice;
extern u16 audioPanCurve[];
AudioCmd *audioMixSamples(AudioVoice *, s16 *, s16 *, s32, AudioCmd *);
void audioVoiceSetup(AudioVoice *, s32, s32);
s16 audioRampVolume(s16, s32, s16, u16);
void audioVoiceCommand(AudioVoice *, s32, s32);
void relinkAudioNode(AudioBuf *);
void eventFree(AudioEvent *);

/* Builds one frame of audio for a voice: walks its event queue, mixing samples up to each event and applying it, then mixes the rest of the frame. */
AudioCmd *audioFillBuffer(AudioVoice *voiceIn, s32 startTime, AudioCmd *dl)
{
    AudioCmd *out = dl;
    s32 lastTime = startTime;
    AudioVoice *voice = voiceIn;
    s16 outPos, inPos;
    s32 remaining = FRAME_SAMPLES, samples;
    AudioEvent *ev;

    inPos = 0;
    outPos = 0;
    while (voice->events != 0) {
        s32 prevTime = lastTime;
        lastTime = voice->events->time;
        samples = ROUND_TO_FRAME(lastTime - prevTime);
        if (samples == 0) lastTime = prevTime;
        if (samples > remaining) break;
        switch (voice->events->type) {
        case 0xd: {
            AudioEvent *ev = voice->events;
            if (ev->flags != 0) voice->restartPending = 1;
            audioVoiceSetup(voice, 5, ev->sample);
            voice->active = 1;
            voice->volumeDirty = 1;
            voice->rampElapsed = 0;
            voice->rampLength = ROUND_TO_FRAME(ev->rampSamples);
            voice->volume = (ev->param.s * ev->param.s) >> 15;
            voice->panIndex = ev->param.b[2];
            voice->auxLeft = audioPanCurve[ev->param.b[3]];
            voice->auxRight = audioPanCurve[0x7f - ev->param.b[3]];
            if (ev->rampSamples != 0) {
                voice->volLeft = 1;
                voice->volRight = 1;
            } else {
                voice->volLeft = (voice->volume * (s16)audioPanCurve[voice->panIndex]) >> 15;
                voice->volRight = (voice->volume * (s16)audioPanCurve[0x7f - voice->panIndex]) >> 15;
            }
            voice->pitchScale = ev->arg.f;
        }
            break;
        case 0xb:
        case 0xc:
        case 0x10:
            out = audioMixSamples(voice, &outPos, &inPos, samples, out);
            if (voice->rampElapsed >= voice->rampLength) {
                voice->leftTarget = (voice->volume * (s16)audioPanCurve[voice->panIndex]) >> 15;
                voice->rightTarget = (voice->volume * (s16)audioPanCurve[0x7f - voice->panIndex]) >> 15;
                voice->rampElapsed = voice->rampLength;
                voice->volLeft = voice->leftTarget;
                voice->volRight = voice->rightTarget;
            } else {
                voice->volLeft = audioRampVolume(voice->volLeft, voice->rampElapsed, voice->leftRampRate, voice->leftRampFrac);
                voice->volRight = audioRampVolume(voice->volRight, voice->rampElapsed, voice->rightRampRate, voice->rightRampFrac);
            }
            if (voice->volLeft == 0) voice->volLeft = 1;
            if (voice->volRight == 0) voice->volRight = 1;
            if (voice->events->type == 12) voice->panIndex = voice->events->arg.w.s;
            if (voice->events->type == 11) {
                AudioEvent *m;
                s32 vol;
                voice->rampElapsed = 0;
                m = voice->events;
                vol = m->arg.i;
                vol = (vol * vol) >> 15;
                voice->volume = vol;
                voice->rampLength = ROUND_TO_FRAME(m->param.i);
            }
            if (voice->events->type == 16) {
                voice->auxLeft = audioPanCurve[voice->events->arg.i];
                voice->auxRight = audioPanCurve[0x7f - voice->events->arg.i];
            }
            voice->volumeDirty = 1;
            break;
        case 0xe: {
            AudioEvent *ev = voice->events;
            if (ev->flags != 0) voice->restartPending = 1;
            audioVoiceSetup(voice, 5, ev->arg.i);
            voice->active = 1;
        }
            break;
        case 0xf:
            out = audioMixSamples(voice, &outPos, &inPos, samples, out);
            audioVoiceCommand(voice, 4, 0);
            break;
        case 0x0: {
            AudioEvent *ev = voice->events;
            ev->arg.buf->busy = 0;
            relinkAudioNode(ev->arg.buf);
        }
            break;
        case 0x7:
            out = audioMixSamples(voice, &outPos, &inPos, samples, out);
            voice->pitchScale = voice->events->arg.f;
            break;
        case 0x8:
            out = audioMixSamples(voice, &outPos, &inPos, samples, out);
            voice->restartPending = 1;
            break;
        case 0x5:
            out = audioMixSamples(voice, &outPos, &inPos, samples, out);
            audioVoiceSetup(voice, 5, voice->events->arg.i);
            break;
        default:
            out = audioMixSamples(voice, &outPos, &inPos, samples, out);
            audioVoiceCommand(voice, voice->events->type, voice->events->arg.i);
            break;
        }
        remaining -= samples;
        inPos += samples << 1;
        ev = voice->events;
        voice->events = ev->next;
        if (voice->events == 0) voice->eventsPending = 0;
        eventFree(ev);
    }
    out = audioMixSamples(voice, &outPos, &inPos, remaining, out);
    if (voice->rampElapsed > voice->rampLength) voice->rampElapsed = voice->rampLength;
    return out;
}
