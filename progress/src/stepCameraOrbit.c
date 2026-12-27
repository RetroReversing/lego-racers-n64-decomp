typedef struct {
    char p0[0x248];
    s32 flags;
    char p1[0x29C - 0x24C];
    f32 angle;
    char p2[0x2A8 - 0x2A0];
    f32 angles[8];
    f32 phase;
} CameraOrbit;

void updateCameraOrientation(void *, f32);

/* Advances the camera orbit phase by step (in 1/8 turns), wraps it into [0, 8),
 * and rebuilds the orientation from the interpolated angle table.
 * Returns 0 if the orbit is locked or step is zero. */
s32 stepCameraOrbit(CameraOrbit *cam, f32 step) {
    s32 index;

    if ((cam->flags & 1) || step == 0.0f) {
        return 0;
    }
    cam->phase += step;
    if (cam->phase < 0.0f) {
        cam->phase += 8.0f;
    } else if (cam->phase >= 8.0f) {
        cam->phase -= 8.0f;
    }
    index = (s32)cam->phase;
    cam->angle = cam->angles[index] + (cam->phase - (f32)index) * 0.785398185f;
    updateCameraOrientation(cam, cam->angle);
    return 1;
}
