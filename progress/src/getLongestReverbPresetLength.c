typedef struct { s32 a; s32 len; } Fx;
extern Fx *gReverbPresetIds[];

/* Returns the longest length among the reverb presets in the NULL-terminated table. */
s32 getLongestReverbPresetLength(void) {
    s32 longest = 0;
    s32 i;

    for (i = 0; gReverbPresetIds[i] != 0; i++) {
        if (longest < gReverbPresetIds[i]->len) longest = gReverbPresetIds[i]->len;
    }
    return longest;
}
