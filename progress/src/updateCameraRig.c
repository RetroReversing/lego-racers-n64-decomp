typedef struct { f32 x, y, z; } V;
typedef V Vec3f;
void setCameraLookAt(void*,V*,V*,V*), applyClippedViewport(void*), setCameraAspect(void*,f32);
typedef struct { s16 thisOffset; s16 index; void *(*fn)(); } VtSlot;
typedef struct { VtSlot slot[90]; } VTable;
#define VSLOT(obj, vtOff, k) (((VTable *)*(char **)((char *)(obj) + (vtOff)))->slot[k])
typedef struct { s32 left, top, right, bottom; } Rect;
typedef struct {
    char pad0[4];
    f32 f4;
    char pad1[4];
    f32 fc;
    f32 f10;
    char pad2[0x2c - 0x14];
    s32 flags;
    char pad3[0x10c - 0x30];
    Rect viewport;
} CameraObj;
typedef struct {
    char pad0[0x1c];
    void *source;
    char pad1[0x60];
    CameraObj *camera;
    char pad2[0x30];
    f32 distance;
} CameraRig;
typedef struct { char pad0[0x18]; f32 f18; f32 distance; f32 f20; } CameraParams;
typedef struct { char pad0[0x70]; f32 aspectScale; } ViewArgs;

static __inline__ void setCameraF4(CameraObj *cam, f32 v) { cam->f4 = v; cam->flags |= 2; }
static __inline__ void setCameraFc(CameraObj *cam, f32 v) { cam->fc = v; cam->flags |= 2; }
static __inline__ void setCameraF10(CameraObj *cam, f32 v) { cam->f10 = v; cam->flags |= 2; }

/* Points the rig's camera from 'distance' along +X at the origin with Z up, then sets its aspect ratio from the viewport. */
void updateCameraRig(CameraRig *rig, ViewArgs *args) {
    Vec3f up, eye, target;
    Rect rect;
    CameraObj *camera;
    CameraParams *params = (CameraParams *)((char *)args + 0x48);

    rig->distance = params->distance;
    camera = VSLOT(rig->source, 0, 9).fn((char *)rig->source + VSLOT(rig->source, 0, 9).thisOffset);
    rig->camera = camera;
    setCameraF4(rig->camera, params->f18);
    setCameraFc(rig->camera, rig->distance);
    setCameraF10(rig->camera, params->f20);

    up.x = 0.0f;
    up.y = 0.0f;
    up.z = 1.0f;
    eye.x = rig->distance;
    eye.y = 0.0f;
    eye.z = 0.0f;
    target.x = 0.0f;
    target.y = 0.0f;
    target.z = 0.0f;
    setCameraLookAt(rig->camera, &eye, &target, &up);
    applyClippedViewport(rig);

    rect = rig->camera->viewport;
    setCameraAspect(rig->camera, (f32)(rect.right - rect.left) / (f32)(rect.bottom - rect.top) * args->aspectScale);
}
