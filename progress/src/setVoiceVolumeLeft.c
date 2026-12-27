extern f32 D_8003D40C;

typedef struct {
    char pad0[0x5C];
    s32 flags;
    char pad60[0x4];
    s32 leftVolume;
} Rec_func_80058A60_arg0;

/* Marks the voice's volume as changed (flag 8) and stores the left volume scaled by D_8003D40C. */
void setVoiceVolumeLeft(void *voice, f32 volume) {
    (((Rec_func_80058A60_arg0 *) voice)->flags) = (s32) ((((Rec_func_80058A60_arg0 *) voice)->flags) | 8);
    (((Rec_func_80058A60_arg0 *) voice)->leftVolume) = (s32) (volume * D_8003D40C);
}
