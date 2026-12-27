typedef struct { f32 x, y, z; } V;
typedef struct {
    char pad0[0x10];
    void *owner;
    char pad1[0x248 - 0x14];
    s32 flags;
    char pad2[0x250 - 0x24C];
    V target;
    char pad3[0x27C - 0x25C];
    V start;
    char pad4[0x28C - 0x288];
    s32 blendTime;
    u8 trackIndex;
} CameraRig;

extern f32 sineTable[];
void evalTrackPoint(void *, V *, s32), updateCameraTrack(void *, V *, V *);

/* Advances the camera blend timer by dt frames and eases the eye from the current track point toward the blend start, then updates the camera. */
void updateCameraBlend(CameraRig *rig, u32 dt) {
    u32 n = rig->blendTime;

    if (n) {
        V eye, target, delta, track;
        f32 c;

        if (dt >= n) {
            rig->blendTime = 0;
            rig->flags &= ~2;
        } else {
            rig->blendTime = n - dt;
        }
        c = sineTable[((s32)((f32)rig->blendTime / 300.0f * 1.57079637f * 162.974655f) - 0x100) & 0x3ff];
        evalTrackPoint(rig, &track, rig->trackIndex);
        delta.x = rig->start.x - track.x;
        delta.y = rig->start.y - track.y;
        delta.z = rig->start.z - track.z;
        eye.x = track.x + delta.x * c;
        eye.y = track.y + delta.y * c;
        eye.z = track.z + delta.z * c;
        target.x = rig->target.x;
        target.y = rig->target.y;
        target.z = rig->target.z + 4.0f;
        updateCameraTrack(rig->owner, &eye, &target);
    }
}
