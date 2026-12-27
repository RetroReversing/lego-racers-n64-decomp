typedef struct { float x, y, z; } V3;
extern float D_800CC5E8;
void rotateVectorAroundAxis(V3 *, V3 *, V3 *, float);
void refreshSelectedChild(char *, V3 *, V3 *);
void buildLookMatrix(char *, V3 *, V3 *);

/* Turns the camera by ang around the vertical axis, then updates its two transform blocks from the new direction. */
void updateCameraOrientation(char *cam, float ang) {
    V3 forward, axis;
    forward.y = 0;
    forward.z = 0;
    axis.x = 0;
    axis.y = 0;
    forward.x = D_800CC5E8;
    axis.z = D_800CC5E8;
    rotateVectorAroundAxis(&forward, &forward, &axis, ang);
    refreshSelectedChild(cam + 0x58, &forward, &axis);
    buildLookMatrix(cam + 0x1A4, &forward, &axis);
}
