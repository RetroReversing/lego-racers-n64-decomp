typedef struct { u8 type; u8 pad[3]; s32 arg; } SoundCommand;
extern s32 sLastSoundValue;
s32 enqueueSoundCommand(SoundCommand *);

/* Queues a sound command carrying the value and remembers it as the last value sent. */
void queueSoundValue(s32 value) {
    SoundCommand cmd;

    cmd.type = 2;
    cmd.arg = value;
    sLastSoundValue = value;
    enqueueSoundCommand(&cmd);
}
