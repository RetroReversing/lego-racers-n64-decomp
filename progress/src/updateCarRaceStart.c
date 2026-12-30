typedef struct { s16 d; s16 i; void (*f)(); } VtblEntry;
typedef struct { f32 x, y, z; } Vec3;
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct CarBody { u8 _p0[12]; f32 groundOffset; u8 _p1[20]; VtblEntry *vt; f32 rot[9]; Vec3 pos; } CarBody;
typedef struct CarCtrl { u8 _p0[4]; Vec3 pos; u8 _p1[188]; VtblEntry *vt; } CarCtrl;
typedef struct CarCam { u8 _p0[4]; f32 speed; u8 _p1[36]; s32 flags; } CarCam;
typedef struct Dynamics { u8 _p0[308]; f32 speed; u8 _p1[16]; CarCam *cam; } Dynamics;
typedef struct TrackEntry { Vec3 pos; u8 _p0[20]; u8 index; } TrackEntry;
typedef struct ScaleState { s32 flags; } ScaleState;
typedef struct World { u8 _p0[16]; s32 trackIndex; u8 _p1[4]; ScaleState scaleState; u8 _p2[64]; CarBody *carBody; u8 _p3[924]; CarCtrl ctrl; u8 _p4[20]; CarBody cameraBody; u8 _p5[1932]; TrackEntry *trackEntries; u8 _p6[60]; u32 flags; u8 _p7[164]; Dynamics *dynamics; } World;
typedef struct CarRaceState { u8 _p0[4]; s32 state; s32 timer; u8 _p1[4]; s32 carIndex; u8 _p2[148]; World *world; u8 _p3[4]; f32 speed; Vec3 pos; u8 _p4[12]; Vec3 dir; s32 useStoredDir; s32 readyFlag; s32 soundMuted; } CarRaceState;

void resetCarTrackState(World *); void finishCarTrackState(World *); void setCarReadyFlag(World *);
void setCarBodyScale(ScaleState *, f32); void sendCarEvent(s32, s32);
void sendCarEventAt(s32, s32, Vec3 *, f32, f32, f32, f32);
void syncCarTransform(CarCtrl *); void snapCarToGround(CarRaceState *, CarBody *);
TrackEntry *getEntry36ByIndex(s32, s32);

static __inline__ void clearRaceFlag(World *w) { w->flags &= ~0x200000; }
static __inline__ void setCamSpeed(CarCam *cam, f32 speed) { cam->speed = speed; cam->flags |= 2; }
static __inline__ void syncCarSpeed(CarRaceState *s) { if (s->world->dynamics) { setCamSpeed(s->world->dynamics->cam, s->speed); s->world->dynamics->speed = s->speed; } }
static __inline__ void getBodyPos(CarBody *b, Vec3 *v) { VC(b,2),v); }
static __inline__ void ctrlSlot18(CarCtrl *c) { VC(c,18)); }
static __inline__ void ctrlSlot20(CarCtrl *c) { VC(c,20)); }
static __inline__ void ctrlMoveTo(CarCtrl *c, Vec3 *p, f32 k) { ((void(*)(char*,Vec3*,f32))c->vt[8].f)((char*)c + c->vt[8].d, p, k); }
static __inline__ void copyBodyPos(CarBody *dst, CarBody *src, f32 groundOffset) { dst->pos = src->pos; dst->groundOffset = groundOffset; }
static __inline__ void copyVec3(Vec3 *d, Vec3 *a) { d->x = a->x; d->y = a->y; d->z = a->z; }
static __inline__ void copyRotation(CarBody *dst, CarBody *src) { dst->rot[0] = src->rot[0]; dst->rot[1] = src->rot[1]; dst->rot[2] = src->rot[2]; dst->rot[3] = src->rot[3]; dst->rot[4] = src->rot[4]; dst->rot[5] = src->rot[5]; dst->rot[6] = src->rot[6]; dst->rot[7] = src->rot[7]; dst->rot[8] = src->rot[8]; }
static __inline__ void setCtrlPos(CarCtrl *c, Vec3 *p) { c->pos.x = p->x; c->pos.y = p->y; c->pos.z = p->z; }

/* Race-start sequence for one car. State 2 sets the car up and plays the start sound;
   state 3 places the car on the grid each frame, then moves to state 6. */
void updateCarRaceStart(CarRaceState *s) {
    Vec3 dir, up;
    switch (s->state) {
    case 2:
        clearRaceFlag(s->world);
        resetCarTrackState(s->world);
        setCarBodyScale(&s->world->scaleState, 1.0f);
        ctrlSlot18(&s->world->ctrl);
        ctrlSlot20(&s->world->ctrl);
        syncCarSpeed(s);
        getBodyPos(s->world->carBody, &s->pos);
        if (!s->soundMuted) sendCarEvent(s->carIndex, 0x27);
        sendCarEventAt(s->carIndex, 0x41, &s->pos, 200.0f, 600.0f, 1.0f, 1.0f);
        if (!s->soundMuted) s->readyFlag = 1;
        s->timer = 1500;
        s->state = 3;
        break;
    case 3: {
        CarBody *body;
        syncCarSpeed(s);
        body = s->world->carBody;
        snapCarToGround(s, body);
        copyBodyPos(&s->world->cameraBody, body, -1.0f);
        if (s->useStoredDir) {
            dir = s->dir;
        } else if (s->world->trackEntries) {
            copyVec3(&dir, &getEntry36ByIndex(s->world->trackIndex, s->world->trackEntries->index)->pos);
            dir.x = -dir.x;
            dir.y = -dir.y;
            dir.z = -dir.z;
        } else {
            dir.x = 1.0f;
            dir.y = 0;
            dir.z = 0;
        }
        up.x = 0;
        up.y = 0;
        up.z = 1.0f;
        if (!s->soundMuted) {
            VC(body,16), &dir, &up);
            copyRotation(&s->world->cameraBody, body);
            up.x = 0;
            up.y = 0;
            up.z = 0;
            setCtrlPos(&s->world->ctrl, &up);
            ctrlMoveTo(&s->world->ctrl, &dir, 700.0f);
            syncCarTransform(&s->world->ctrl);
            setCarReadyFlag(s->world);
            if (!s->soundMuted) sendCarEvent(s->carIndex, 0x29);
        }
        finishCarTrackState(s->world);
        s->state = 6;
        break;
    }
    }
}
