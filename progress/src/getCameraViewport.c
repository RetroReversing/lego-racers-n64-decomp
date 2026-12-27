typedef signed int s32;
typedef struct { s32 v[4]; } Viewport;
typedef struct { char pad[0x10C]; Viewport viewport; } Cam;

/* Copies the camera's viewport rectangle into out. Called through a vtable. */
void getCameraViewport(Cam *camera, Viewport *out) {
    *out = camera->viewport;
}
