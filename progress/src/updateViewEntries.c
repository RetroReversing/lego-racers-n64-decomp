typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { f32 x, y, z; } V;
typedef struct { f32 left, top, right, bottom; } R4;
typedef struct { u8 p[8]; VE *vt; } ViewFactory;
typedef struct { u8 p[0xC]; VE *vt; } CamTarget;
typedef struct { CamTarget *target; u8 p[0x28]; u32 flags; u8 q[0xEC]; VE *vt; } ViewCamera;
typedef struct { u8 p[0x12C]; VE *vt; } ViewRenderer;
typedef struct { u8 p[0x40]; ViewFactory *factory; u8 q[0x10]; ViewRenderer **renderers; ViewCamera **cameras; u8 r[0x10]; } ViewType;
typedef struct { V *eye; f32 param4, param8, paramC, param10; } ViewParams;
typedef struct { f32 unk0; u8 p[8]; f32 radius; u8 q[0x14]; VE *vt; u8 r[8]; V pos; u8 s[0xC]; u16 flags; } ViewObject;
typedef struct {
    ViewObject *obj; s32 active; s32 curType; s32 slotIdx; s32 counter; u8 p[0x10];
    V prevPos, pos, aimPos, dir, target; u8 q[0xC]; f32 cx, cy, size, unk7C; s32 layer;
} ViewState;
typedef struct { ViewObject *owner; ViewState s; } ViewEntry;
typedef struct { u8 p[8]; s32 count, pad0C; ViewType *types; ViewEntry *entries; s32 pad18; ViewParams *view; } ViewList;

s32 allocPoolSlot(ViewType *);
void setCameraViewport(ViewCamera *, f32, f32, f32, f32);
f32 getObjectRadius(ViewObject *);
#define SLOT_CALL(o, k) (o)->vt[k].f((u8 *)(o) + (o)->vt[k].d
#define SLOT_CALL_AS(o, k, T) ((void (*)T)(o)->vt[k].f)((u8 *)(o) + (o)->vt[k].d
static __inline__ void setCameraParams(ViewCamera *c, f32 a, f32 b, f32 d) { setCameraViewport(c, a, b, d, 0.0f); }
static __inline__ void setCameraEye(ViewCamera *c, V *v) { SLOT_CALL(c->target, 19), v); c->flags |= 1; }
static __inline__ void setObjectPos(ViewObject *h, V *v) { h->flags |= 2; h->pos = *v; }

/* Updates each active view entry: entries not yet placed are positioned, placed ones get a pool slot whose camera and renderer are set from the entry's rectangle. */
void updateViewEntries(ViewList *list) {
    R4 rect; V pos; ViewEntry *end = list->entries + list->count, *it = list->entries;
    while (1) { if (!(it < end)) break;
        if (it->owner && it->s.active) { s32 type = it->s.layer;
            if (type < 0) { if (it->s.curType < 0) goto next; SLOT_CALL(it->owner, 14), &it->s.aimPos, &pos); setObjectPos(it->s.obj, &pos); SLOT_CALL(it->s.obj, 3), &it->s.target); }
            else { f32 radius; ViewCamera *cam; ViewRenderer *rn; s32 handle; V tgt;
                if (it->s.curType != type) { if ((it->s.slotIdx = allocPoolSlot(&list->types[type])) < 0) goto next; it->s.curType = type; }
                it->s.prevPos = it->s.pos; it->s.counter = 0;
                { f32 h = it->s.size * 0.5f; rect.left = it->s.cx - h; rect.top = it->s.cy - h; rect.right = it->s.cx + h; rect.bottom = it->s.cy + h; }
                cam = list->types[type].cameras[it->s.slotIdx]; setCameraParams(cam, list->view->param4, list->view->paramC, list->view->param10); setCameraEye(cam, list->view->eye); SLOT_CALL(cam, 5), &rect);
                SLOT_CALL(it->owner, 15), &it->s.dir, &it->s.aimPos);
                rn = list->types[type].renderers[it->s.slotIdx]; SLOT_CALL(rn, 70), (tgt = it->s.target), 3); SLOT_CALL(it->owner, 8), rn); SLOT_CALL(rn, 60));
                radius = getObjectRadius(it->owner); radius += radius;
                handle = SLOT_CALL(list->types[type].factory, 11), it->s.slotIdx);
                SLOT_CALL_AS(it->s.obj, 20, (void *, s32, f32, f32, f32)), handle, radius, radius, 9.999999933815813e+36f);
                SLOT_CALL(it->s.obj, 3), &it->s.target);
            } }
      next: it++; }
}
