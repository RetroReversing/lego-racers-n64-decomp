typedef struct { void *a, *b, *c, *d; int e[2]; } CameraRecord;
typedef struct { char pad[0x24]; char *trackCtx; char p2[0x58 - 0x28]; char object[0x50]; char target[0x1A8]; char name[4]; } TrackCamera;
void *memset(void *, int, unsigned);
void copyTrackRecordPair(void *, int *);
void loadRecordIntoObject(void *, CameraRecord *);
void updateNamedTarget(void *, void *);
void updateGroupBoundingSphere(void *);

/* Points a camera record at the track context's camera data, loads it into the camera's object, then updates the object's target name and bounding sphere. */
void loadTrackCameraRecord(TrackCamera *cam) {
    CameraRecord rec;
    memset(&rec, 0, sizeof(CameraRecord));
    rec.a = cam->trackCtx + 0x3D3C;
    rec.b = cam->trackCtx + 0x2CF8;
    rec.c = cam->trackCtx + 0x2D04;
    rec.d = cam->target;
    copyTrackRecordPair(cam->trackCtx + 0x2A5C, rec.e);
    loadRecordIntoObject(cam->object, &rec);
    updateNamedTarget(cam->object, cam->name);
    updateGroupBoundingSphere(cam->object);
}
