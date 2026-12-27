extern f32 D_800403D4;

typedef struct {
    s32 flags;
    char pad4[0x4];
    s32 unk8;
    f32 volume;
    f32 pitch;
} AudioDefaults;

/* Clears the flags and unk8 words of an audio bank, then sets volume and pitch to the default value. */
void resetAudioDefaults(void *bank) {
    (((AudioDefaults *) bank)->flags) = 0;
    (((AudioDefaults *) bank)->unk8) = 0;
    (((AudioDefaults *) bank)->volume) = (f32) D_800403D4;
    (((AudioDefaults *) bank)->pitch) = (f32) D_800403D4;
}
