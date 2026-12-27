void *appendAudioSynthCommands(void);
extern void *audioSynth;

/* Appends two synth commands to the audio command list: a 0x0D command, then a 0x062E0000 command carrying the synth's value at +0x48. Returns the list position after them. */ void *appendAudioSynthSetupCommands(void) {
    s32 *command;
    s32 *cursor;
    void *synth;

    cursor = (s32 *)appendAudioSynthCommands();
    command = cursor;
    cursor = cursor + 2;
    do {*command = 0x0D000000;}while(0);
    synth = audioSynth;
    *cursor = 0x062E0000;
    cursor[1] = *(s32 *)((char *)synth + 0x48);
    return cursor + 2;
}
