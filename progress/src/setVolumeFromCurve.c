typedef struct { u8 pad[0xC]; u32 fl; u8 p[8]; f32 v; u8 p2[8]; s32 id; } O;
extern f32 D_80087850[];
void setHandleVolume(s32, f32);
/* Maps a 0-2 level onto the 2048-entry volume curve, stores it in the voice and forwards it to the handle when the voice's flag bit 1 is set. */ void setVolumeFromCurve(O *voice, f32 level) {
    u32 index = (s32)(level * 1024.0f);
    if (index >= 0x800) index = 0x7FF;
    voice->v = D_80087850[index];
    if (voice->fl & 2) setHandleVolume(voice->id, voice->v);
}
