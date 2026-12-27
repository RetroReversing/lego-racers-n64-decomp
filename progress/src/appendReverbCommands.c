typedef struct { u32 w0, w1; } AudioCmd;
typedef struct { s16 fc, gain; s32 z; s16 coefs[16]; void *state; s32 isFirst; } ReverbState;
u32 osVirtualToPhysical(void *);

/* Appends the two commands that load a reverb state's coefficients and buffer. Clears isFirst and returns the next free command. */
AudioCmd *appendReverbCommands(ReverbState *reverb, s32 buffer, AudioCmd *cmd) {
    s32 bufferPage = buffer >> 8;
    AudioCmd *out = cmd;
    { AudioCmd *q = out++; q->w0 = 0x0B000020; q->w1 = osVirtualToPhysical(reverb->coefs); }
    { AudioCmd *q = out++; q->w0 = 0x0E000000 | ((reverb->isFirst & 0xff) << 16) | (reverb->gain & 0xFFFF); q->w1 = (bufferPage << 24) | (osVirtualToPhysical(reverb->state) & 0xFFFFFF); }
    reverb->isFirst = 0;
    return out;
}
