typedef struct { s32 v[4]; } Viewport;
typedef struct { char pad[0x2B4]; Viewport viewport; } Cam;
/* Copies the camera's 16-byte viewport block into the caller's buffer. */ void copyCameraViewport(Cam* camera, Viewport* dest) {
    *dest = camera->viewport;
}
