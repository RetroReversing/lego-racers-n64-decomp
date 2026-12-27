typedef struct {
    u8 pad00[0x58];
    f32 attackStep;     /* 0x58 */
    f32 decayStep;      /* 0x5C */
    f32 releaseStep;    /* 0x60 */
    s32 speedStep;      /* 0x64 */
    u8 pad68[0xBF - 0x68];
    u8 speed;           /* 0xBF */
    u8 initVol;         /* 0xC0 */
    u8 attackVol;       /* 0xC1 */
    u8 decayVol;        /* 0xC2 */
    u8 padC3[3];
    u8 attackSpeed;     /* 0xC6 */
    u8 decaySpeed;      /* 0xC7 */
    u8 releaseSpeed;    /* 0xC8 */
} Channel;

/* Reads one envelope from the sequence data: overall speed, then initial, attack, decay and release values and speeds. Also derives the per-frame steps. Returns the data pointer past the envelope. */
u8 *readEnvelopeParams(Channel *channel, u8 *data) {
    u8 value;

    value = *data++;
    if (value == 0) {
        value = 1;
    }
    channel->speed = value;
    channel->speedStep = 1024 / value;
    channel->initVol = *data++;
    value = *data++;
    channel->attackSpeed = value;
    channel->attackVol = *data++;
    channel->attackStep = 1.0 / (f32) value * (f32) (channel->attackVol - channel->initVol);
    value = *data++;
    channel->decaySpeed = value;
    channel->decayVol = *data++;
    channel->decayStep = 1.0 / (f32) value * (f32) (channel->decayVol - channel->attackVol);
    value = *data++;
    channel->releaseSpeed = value;
    channel->releaseStep = 1.0 / (f32) value;
    return data;
}
