typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 pad[8]; s32 v; u8 p[0x12C - 0xC]; VE *vt; } O;
typedef struct { u8 pad[0x20]; O *o; u8 p[0x80 - 0x24]; s32 a; s32 b; } S;
/* Copies the target object's value into the camera, then runs the target's vtable hooks at slots 9 and 24 (the second takes no arguments). */ void updateCameraFromTarget(S *cam) {
    cam->b = cam->o->v;
    cam->o->vt[9].f((u8 *)cam->o + cam->o->vt[9].d, cam->a);
    cam->o->vt[24].f((u8 *)cam->o + cam->o->vt[24].d);
}
