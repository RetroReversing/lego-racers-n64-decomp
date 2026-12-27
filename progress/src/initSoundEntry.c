typedef struct { s16 delta; s16 index; void (*fn)(void *); } VTableSlot;
typedef struct { char pad[0x18]; s32 sampleBase; s32 pad1; s32 ready; } SoundBankDesc;
typedef struct { SoundBankDesc *bank; s32 b; s32 c; s32 d; u16 h; s32 f; } SoundRequest;
typedef struct { VTableSlot *vtable; char pad0[0x290-4]; s32 x290, x294, x298; char pad1[0x2AC-0x29C]; u16 x2ac; char pad2[0x2B8-0x2AE]; s32 x2b8, active, x2c0, x2c4, x2c8; } SoundEntry;
s32 initSoundBank(SoundEntry *, SoundBankDesc *);
/* Copies a sound request into a voice entry, initializes its sound bank, and marks the entry active when the bank loads. */
s32 initSoundEntry(SoundEntry *voice, SoundRequest *req) {
    voice->vtable[30].fn((char *)voice + voice->vtable[30].delta);
    voice->x290 = req->b;
    voice->x294 = req->bank->sampleBase;
    voice->x298 = req->c;
    req->bank->ready = 0;
    voice->x2b8 = req->d;
    voice->x2ac = req->h;
    voice->x2c8 = req->f;
    voice->x2c4 = 0;
    if (!initSoundBank(voice, req->bank)) return 0;
    voice->active = 1;
    voice->x2c0 = 0;
    return 1;
}
