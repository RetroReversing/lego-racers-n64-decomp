typedef struct { f32 x, y, z; } V800F76C4;
typedef struct { char pad[0x10]; void *x10; char pad2[0x250 - 0x14]; V800F76C4 pos; char pad3[0x27C - 0x25C]; char obj[0xC]; s32 x288; s32 pad4; u8 x290; } S800F76C4;
void evalTrackPoint(S800F76C4 *, void *, s32);
void updateCameraTrack(void *, void *, V800F76C4 *);
extern f32 D_800CC5DC;
/* Re-evaluates the track point at the camera's position, then updates the camera track aimed at a point offset from it in Z. */
void refreshTrackCamera(S800F76C4 *camera) {
    V800F76C4 target;

    evalTrackPoint(camera, camera->obj, 0);
    target.x = camera->pos.x;
    target.y = camera->pos.y;
    target.z = camera->pos.z + D_800CC5DC;
    camera->x290 = 0;
    camera->x288 = 0;
    updateCameraTrack(camera->x10, camera->obj, &target);
}
