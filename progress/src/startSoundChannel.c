typedef struct { s32 start, length; } SoundEntry;
typedef struct { u8 pad[0x10]; s32 rate; u8 p[4]; SoundEntry t[1]; } SoundBank;
typedef struct {
    u8 p0[4]; s32 sampleStart; u8 p1[0x3C]; s32 serial; s32 flags; u8 p2[0x2C];
    SoundBank *bank; s32 rateOverride; s32 sampleCur; u8 p3[0x1A]; s16 pan; u8 p4[6];
    s16 bankIndex; u8 p5[8]; s16 volume;
} SoundChannel;
extern s32 gSoundSerial;
void musResetChannel(SoundChannel *);

/* Resets a sound channel and starts it on the given bank entry with its pan, volume and flags. Returns the channel's new serial number. */
s32 startSoundChannel(SoundChannel *channel, SoundBank *bank, s32 bankIndex, s16 pan, s16 volume, s32 flags) {
    musResetChannel(channel);
    channel->bankIndex = bankIndex;
    channel->bank = bank;
    channel->pan = pan;
    channel->volume = volume;
    channel->serial = gSoundSerial++;
    channel->flags = flags;
    if (bank->rate != 0) channel->rateOverride = bank->rate;
    channel->sampleStart = channel->sampleCur = bank->t[bankIndex].start;
    return channel->serial;
}
