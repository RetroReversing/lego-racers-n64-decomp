typedef struct { u8 pad[0x298]; s8 idx; u8 p2[0xF]; s32 tbl[8]; f32 f; } CameraObj;
extern void updateCameraOrientation(CameraObj *, s32);

/* Stores a camera view index (and its float copy), then applies that view's orientation from the table. */
void selectCameraView(CameraObj *cam, s32 index) {
    cam->idx = index;
    cam->f = index;
    updateCameraOrientation(cam, cam->tbl[cam->idx]);
}
