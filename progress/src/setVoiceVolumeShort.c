extern f32 D_8003D400;

typedef struct {
    char pad0[0x5C];
    s32 flags;
    char pad60[0x2];
    s16 volume;
} Rec_setVoiceVolumeShort_arg0;

/* Marks the voice's volume as changed (flag 8) and stores the scaled volume as a 16-bit value at 0x62. */
void setVoiceVolumeShort(void *voice, f32 volume) {
    (((Rec_setVoiceVolumeShort_arg0 *) voice)->flags) = (s32) ((((Rec_setVoiceVolumeShort_arg0 *) voice)->flags) | 8);
    (((Rec_setVoiceVolumeShort_arg0 *) voice)->volume) = (s16) (s32) (volume * D_8003D400);
}
