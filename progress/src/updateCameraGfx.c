typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[12]; } VT;
typedef struct { s32 w[0xCC / 4]; } BL;
typedef struct { u8 pad[0x30]; BL bl; u8 p2[0x20]; VT *vt; } P;
typedef struct { u8 b[0x18]; } Q;
typedef struct { u8 pad[8]; P *p; u8 p1[0x3C]; BL bl; u8 p2[0x204 - 0x48 - 0xCC]; Q gfxBuf[4]; u8 p3[0x308 - 0x204 - 0x60]; s32 curBuf; } O;
s32 reserveGfxSpace(Q *, void **, s32);
void buildCameraGfx(O *, void **, P *);
void commitGfxSpace(Q *, s32);

/* Writes the camera's display list into the reserved buffer space; if there is no room, runs the actor's update and copies its state. */
void updateCameraGfx(O *camera) {
    P *actor = camera->p;
    void *gfxPtr;
    void **gfxOut = &gfxPtr;
    if (reserveGfxSpace(&camera->gfxBuf[camera->curBuf], gfxOut, 10) == 0) {
        actor->vt->e[11].f((char *)actor + actor->vt->e[11].d);
        camera->bl = actor->bl;
    } else {
        u8 *gfxStart = gfxPtr;
        buildCameraGfx(camera, gfxOut, actor);
        commitGfxSpace(&camera->gfxBuf[camera->curBuf], ((u8 *)gfxPtr - gfxStart) >> 3);
    }
}
