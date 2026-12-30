typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } RaceVec3;
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct RaceObj { u8 _p0[36]; VE *vt; } RaceObj;
typedef struct RaceCar { u8 _p0[68]; RaceObj *pose; } RaceCar;
typedef struct RaceCam { u8 _p0[4]; f32 height; u8 _p1[36]; s32 flags; } RaceCam;
typedef struct RaceViewer { u8 active; u8 _p0[327]; RaceCam *cam; } RaceViewer;
typedef struct RacePlayer { u8 _p0[24]; RaceCar car; u8 _p1[3404]; RaceViewer *viewer; s32 phase; } RacePlayer;
typedef struct RaceNameTable { s32 count; } RaceNameTable;
typedef struct RaceScene { u8 _p0[188]; RaceNameTable nameTable; } RaceScene;
typedef struct RacePathSlot { u8 _p0[180]; f32 weight; f32 baseWeight; } RacePathSlot;
typedef struct RaceWorld { u8 _p0[76]; s32 fade; u8 _p1[20]; RaceScene *scene; } RaceWorld;
typedef struct RaceState { u8 _p0[4]; s32 mode; s32 time; u8 _p1[156]; RacePlayer *player; RaceWorld *world; f32 baseHeight; } RaceState;
typedef struct RaceViewCtx { u8 _p0[8]; RaceCam *cam; u8 _p1[288]; VE *vt; } RaceViewCtx;
typedef struct RaceTransform { s32 m[10]; } RaceTransform;
extern f32 D_8002D2B0[]; extern char D_800CF1E0[], D_800CF1E8[];
void func_800FCC78(RaceViewer *, s32), func_80112C5C(RaceCar *), resetPathCache(RacePathSlot *), setPathEntryScaled(RacePathSlot *, f32), setVoiceVolumeShort(RacePathSlot *, f32), updateSceneObjects(RaceScene *, s32), releaseFlaggedSlots(RaceScene *), func_80113A24(RaceCar *), func_801152C8(RaceCar *, RaceViewCtx *), setCarReadyFlag(RacePlayer *), drawFadeQuadList(s32, RaceViewCtx *), func_80112CD4(RaceCar *);
RacePathSlot *findNameTableEntry(RaceNameTable *, char *);
static __inline__ RacePathSlot *findOptionalEntry(char *name, RaceNameTable *table) { if (table->count == 0) return 0; return findNameTableEntry(table, name); }
static __inline__ void scaleEntryWeight(RacePathSlot *n, f32 k) { n->weight = n->baseWeight * k; }
static __inline__ f32 sineTableLookup(f32 r) { return D_8002D2B0[((s32)(r * 162.974655f) - 0x100) & 0x3FF]; }
static __inline__ void setCamHeight(RaceCam *c, f32 h) { c->height = h; c->flags |= 2; }
static __inline__ s32 sameCam(RaceCam *a, RaceCam *b) { return a == b; }

/* Per-frame update of the race intro: while the intro runs, points the camera at the car, scrolls the path entries and fades in. */
void updateRaceIntro(RaceState *state, RaceViewCtx *view) {
    RaceVec3 origin; RaceTransform xform; RaceVec3 camPos, up, forward;
    s32 fade = state->world->fade;
    RacePathSlot *entry;

    if (state->mode == 6) return;
    if (state->mode == 3) {
        RacePlayer *player = state->player;
        if (player->viewer && sameCam(player->viewer->cam, view->cam)) {
            RaceCar *car = &player->car;
            RaceCam *cam = view->cam;
            RaceObj *pose = car->pose;
            VC(pose,2), &camPos);
            VC(pose,18), &xform);
            up.x = 0; up.y = -1.0f; up.z = 0;
            forward.x = 0; forward.y = 0; forward.z = 1.0f;
            origin.x = 0; origin.y = 0; origin.z = 0;
            VC(pose,3), &origin);
            VC(pose,16), &up, &forward);
            state->player->viewer->active = 1;
            func_800FCC78(state->player->viewer, 0);
            setCamHeight(cam, state->baseHeight + sineTableLookup((f32)state->time * 3.14159274f / 1500.0f) * 45.0f);
            VC(view,24));
            func_80112C5C(car);
            entry = findOptionalEntry(D_800CF1E0, &state->world->scene->nameTable);
            resetPathCache(entry);
            scaleEntryWeight(entry, 0.0f);
            setPathEntryScaled(entry, 0.0f);
            setVoiceVolumeShort(entry, 0.0f);
            entry = findOptionalEntry(D_800CF1E8, &state->world->scene->nameTable);
            resetPathCache(entry);
            scaleEntryWeight(entry, 0.0f);
            setPathEntryScaled(entry, 0.0f);
            setVoiceVolumeShort(entry, 0.0f);
            updateSceneObjects(state->world->scene, 1500 - state->time);
            releaseFlaggedSlots(state->world->scene);
            func_80113A24(car);
            if (state->player->phase != 3) func_801152C8(car, view);
            VC(pose,3), &camPos);
            VC(pose,19), &xform);
            setCarReadyFlag(state->player);
            drawFadeQuadList(fade, view);
            func_80112CD4(car);
            setCamHeight(cam, state->baseHeight);
        }
    }
}
