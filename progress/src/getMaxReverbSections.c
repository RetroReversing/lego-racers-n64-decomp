extern s32 *gReverbPresetIds[];
/* Returns the largest section count among the reverb presets listed in gReverbPresetIds. */ s32 getMaxReverbSections(void) {
    s32 maxSections = 0; s32 index;
    for (index = 0; gReverbPresetIds[index] != 0; index++) if (maxSections < *gReverbPresetIds[index]) maxSections = *gReverbPresetIds[index];
    return maxSections;
}
