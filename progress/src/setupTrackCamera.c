/* Copies the setup block into the track camera, then binds its parts and view. Returns the camera's ready flag. */
s32 setupTrackCamera(TrackCamera *cam, TrackCameraInit *init) {
    ObjVtbl *vt;

    vt = cam->vt;
    vt->e[3].f((char *)cam + vt->e[3].d);
    cam->vehicle = init->vehicle;
    cam->vehicleCfg = init->vehicleCfg;
    cam->trackCtx = init->trackCtx;
    cam->pos[0] = init->pos[0];
    cam->pos[1] = init->pos[1];
    cam->pos[2] = init->pos[2];
    if (storePartVector(cam, init) != 0) {
        bindPartSlots(cam, init->partId);
        loadTrackCameraRecord(cam);
        refreshTrackCamera(cam);
        setupCameraView(cam);
        noOpCameraSetup((char *)cam + 0x28, (char *)cam->trackCtx + 0x2CF8);
        selectCameraView(cam, 1);
        startTrackCamera(cam, 0);
    }
    return cam->ready;
}
