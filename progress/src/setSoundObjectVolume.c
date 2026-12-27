typedef struct { s16 d; s16 i; void *(*f)(void *, ...); } VtblEntry;
typedef struct { u8 pad[0xC]; f32 scale; } BankGain;
typedef struct { u8 p[0x58]; VtblEntry e; } SoundBankVtbl;
typedef struct { SoundBankVtbl *vt; } SoundBank;
typedef struct { u8 pad[4]; SoundBank *bank; u8 p1[4]; u32 flags; s32 volume; u8 p2[0x10]; s32 handle; } SoundObj;
void setSoundVolume(s32, s32);
/* Stores the volume (v is 0..2, kept in 0..256). If the sound is playing (flag 2), applies it to the handle scaled by the bank gain. */
void setSoundObjectVolume(SoundObj *snd, f32 v) {
    snd->volume = (s32)(v * 128.0f);
    if (snd->volume < 0) snd->volume = 0;
    if (snd->volume > 0x100) snd->volume = 0x100;
    if (snd->flags & 2) {
        BankGain *gain = snd->bank->vt->e.f((char *)snd->bank + snd->bank->vt->e.d);
        setSoundVolume(snd->handle, (s32)((f32)snd->volume * gain->scale));
    }
}
