typedef struct { s32 a; s32 len; } Fx;
extern Fx *gReverbPresets[];

/* Returns the longest length among the reverb presets in the NULL-terminated table. */
s32 getLongestReverbPresetLength(void) {
    s32 longest = 0;
    s32 i;

    for (i = 0; gReverbPresets[i] != 0; i++) {
        if (longest < gReverbPresets[i]->len) longest = gReverbPresets[i]->len;
    }
    return longest;
}
