#define _SL(v,s,w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define FRAME_SAMPLES 184

/* One RSP audio command: two 32-bit words. */
typedef struct { u32 w0, w1; } Ac;
typedef struct { u8 pad[0x40]; void *sampleState; f32 pitchRatio; s32 passThrough; f32 fracSamples; s32 firstFrame; } Voice;

s32 osVirtualToPhysical(void *);
Ac *emitVoiceBlockCommands(void *, s16 *, s32, Ac *);

/* Emits the RSP commands that carry one voice through a frame: a DMEM copy when the voice
 * passes through, otherwise a resample at its pitch ratio. Returns the next free command. */
Ac *emitVoiceResample(Voice *voice, s16 *outOffset, Ac *cmds) {
    Ac *cmd = cmds;
    s16 srcOffset;
    s32 n;
    s32 inc;
    f32 fc;

    srcOffset = 0x170;
    if (voice->passThrough) {
        cmd = emitVoiceBlockCommands(voice, &srcOffset, FRAME_SAMPLES, cmds);
        {
            Ac *a = cmd++;
            a->w0 = _SL(10,24,8) | _SL(srcOffset,0,24);
            a->w1 = _SL(*outOffset,16,16) | _SL(FRAME_SAMPLES<<1,0,16);
        }
    } else {
        if (voice->pitchRatio > 1.99996) {
            voice->pitchRatio = 1.99996;
        }
        voice->pitchRatio = (s32)(voice->pitchRatio * 32768.0f);
        voice->pitchRatio = voice->pitchRatio / 32768.0f;
        fc = voice->fracSamples + (voice->pitchRatio * (f32)FRAME_SAMPLES);
        n = (s32)fc;
        voice->fracSamples = fc - (f32)n;
        cmd = emitVoiceBlockCommands(voice, &srcOffset, n, cmds);
        inc = (s32)(voice->pitchRatio * 32768.0f);
        {
            Ac *a = cmd++;
            a->w0 = _SL(5,24,8) | _SL(osVirtualToPhysical(voice->sampleState),0,24);
            a->w1 = _SL(voice->firstFrame,30,2) | _SL(inc,14,16) | _SL(srcOffset,2,12) | _SL(0,0,2);
        }
        voice->firstFrame = 0;
    }
    return cmd;
}
