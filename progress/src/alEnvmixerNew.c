typedef struct EnvMixer {
    void *target;
    char pad04[0x10];
    void *voices;
    s16 unk18;
    s16 enabled;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
    s16 unk28;
    char pad2A[4];
    s16 unk2E;
    s32 unk30;
    s32 unk34;
    s32 running;
    s32 chainHead;
    s32 chainTail;
    s32 unk44;
    s32 stopped;
} EnvMixer;

s32 initAlNode(void *a0, void *fn2, void *fn3, s32 n4);
s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void *alEnvmixerPull;
extern void *alEnvmixerParam;

/* Sets up an envmixer unit: registers the pull and param handlers, allocates
 * nVoices voice records of 0x50 bytes, and resets the unit's state fields to
 * their idle values. */
void alEnvmixerNew(EnvMixer *envmix, s32 nVoices) {
    initAlNode(envmix, &alEnvmixerPull, &alEnvmixerParam, 4);
    envmix->voices = (void *)alHeapDBAlloc(0, 0, nVoices, 1, 0x50);
    envmix->running = 1;
    envmix->stopped = 0;
    envmix->enabled = 1;
    envmix->unk28 = 1;
    envmix->unk2E = 1;
    envmix->unk1C = 1;
    envmix->unk1E = 1;
    envmix->unk20 = 0;
    envmix->unk22 = 0;
    envmix->unk26 = 1;
    envmix->unk24 = 0;
    envmix->unk26 = 1;
    envmix->unk24 = 0;
    envmix->unk30 = 0;
    envmix->unk34 = 0;
    envmix->unk18 = 0;
    envmix->chainHead = 0;
    envmix->chainTail = 0;
    envmix->unk44 = 0;
}
