typedef struct { s32 a; s32 b; } MusFxEntry;
typedef struct { s32 count; s32 a, b; s32 flags; s32 x; s32 p14; MusFxEntry e[1]; } MusFxBank;
extern MusFxBank *gSoundQueueNext;

/* Relocates a music/effect bank's stored offsets into pointers, once; flag bit 1 marks a bank as already set up. */
void MusFxBankInitialize(MusFxBank *bank) {
    s32 index;
    s32 base = (s32)bank;
    if (bank->flags & 1) return;
    if (gSoundQueueNext == 0) gSoundQueueNext = bank;
    bank->flags = 1;
    bank->x = 0;
    bank->p14 = base + bank->p14;
    for (index = 0; index < bank->count; index++) bank->e[index].a = base + bank->e[index].a;
}
