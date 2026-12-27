typedef struct { u8 pad[0x20]; s32 *p; u8 p2[0x10]; } X;
typedef struct { u8 pad[0x34]; X *x; } G;
s32 storeFxParamOfType1(s32 *, s32, X *);
void setupReverbFx(s32);
extern s32 gReverbPresetCount;
extern s32 gReverbPresetIds[];
extern G *reverbPool;
/* Applies the reverb preset at presetIndex and stores its value on the reverb pool; returns 0 on success, 1 if the index is out of range. */
s32 applyReverbPreset(s32 presetIndex) {
    X *fx;
    s32 result;
    if (presetIndex < gReverbPresetCount) {
        setupReverbFx(gReverbPresetIds[presetIndex]);
        fx = reverbPool->x;
        storeFxParamOfType1(fx->p, 1, fx);
        result = 0;
    } else {
        result = 1;
    }
    return result;
}
