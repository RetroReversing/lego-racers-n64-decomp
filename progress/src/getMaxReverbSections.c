extern s32 *gReverbPresets[];
/* Returns the largest section count among the reverb presets listed in gReverbPresets. */ s32 getMaxReverbSections(void) {
    s32 maxSections = 0; s32 index;
    for (index = 0; gReverbPresets[index] != 0; index++) if (maxSections < *gReverbPresets[index]) maxSections = *gReverbPresets[index];
    return maxSections;
}
