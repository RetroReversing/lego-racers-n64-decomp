typedef struct { s16 d; s16 i; void *(*f)(); } VSlot;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 p[24]; } DlState;
typedef struct { u8 b[64]; } Mtx;
typedef struct { u8 p[0xC]; VSlot *vt; } Camera;
typedef struct { Camera *cam; } ViewRef;
typedef struct { u8 p[0x24]; VSlot *vt; } Object;
typedef struct {
    u8 pad[8];
    ViewRef *view;
    u8 unk0C[0x3C];
    s32 cullFlags;
    u8 unk4C[0x1B0];
    u32 mtxCount;
    s32 unk200;
    DlState dlStates[10];
    u8 unk2C4[0x14];
    s32 dlIndex;
    u8 unk2E0[0x3650 - 0x30C];
    Mtx mtxPool[0x240];
} RenderList;

void setClippingOn(DlState *);
void setClippingOff(DlState *);
void drawObjectGfx(Object *, RenderList *, DlState *, Vec3 *, Vec3 *, Mtx *);

/* Draws one object if its visibility test passes: builds its transform in the matrix pool, sets clipping and emits its display list. */
void submitVisibleObject(RenderList *list, Object *obj) {
    s32 visible[2];
    Vec3 pos, dir;
    obj->vt[6].f((u8 *)obj + obj->vt[6].d, &list->cullFlags, visible);
    if (visible[0]) { Mtx *mtx; Camera *cam;
        if (list->mtxCount >= 0x240) list->mtxCount = 0;
        mtx = &list->mtxPool[list->mtxCount++];
        cam = list->view->cam;
        cam->vt[8].f((u8 *)cam + cam->vt[8].d, &pos, &dir);
        dir.x = -dir.x; dir.y = -dir.y; dir.z = -dir.z;
        if (visible[0] == 2) setClippingOff(&list->dlStates[list->dlIndex]); else setClippingOn(&list->dlStates[list->dlIndex]);
        drawObjectGfx(obj, list, &list->dlStates[list->dlIndex], &pos, &dir, mtx);
    }
}
