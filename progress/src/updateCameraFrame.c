typedef struct { unsigned char r, g, b, a; } C4;
typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x98]; VE e98; VE ea0; } VT;
typedef struct { char pad[0x54]; VT *vt; char p[0x20]; int x78; char p2[0x40]; float xbc; } S;
typedef struct { char pad[0x40]; float f; char p[0x28]; int x6c; } Q;
int bindEntryRecord(S *, Q *); void updateCameraRig(S *, Q *); void updateCameraFromTarget(S *); void initRangeSlots(S *, Q *); void applyPendingCameraValue(S *);
/* Runs one camera update step: checks the frame, copies its values into the camera, updates the rig and sub-steps, and sets the camera's colors to white. */
int updateCameraFrame(S *camera, Q *frame) {
    C4 white;
    if (bindEntryRecord(camera, frame) == 0) return 0;
    camera->xbc = frame->f; camera->x78 = frame->x6c;
    updateCameraRig(camera, frame); updateCameraFromTarget(camera); initRangeSlots(camera, frame); applyPendingCameraValue(camera);
    white.b = 0xFF; white.g = 0xFF; white.r = 0xFF; white.a = 0xFF;
    camera->vt->e98.f((char *)camera + camera->vt->e98.d, &white, &white);
    camera->vt->ea0.f((char *)camera + camera->vt->ea0.d, &white, &white);
    return 1;
}
