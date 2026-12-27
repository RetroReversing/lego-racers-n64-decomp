extern f32 D_800CC510, D_800CC514, D_800CC518;
typedef struct { s16 delta; s16 unk2; void (*fn)(); } VTableEntry;
typedef struct { s32 x, y, z; } Vec3;
typedef struct { char pad[0x24]; VTableEntry *vt; } Camera;
typedef struct { s32 unk0; f32 gain; char pad0[0xC]; Vec3 pos; char pad1[0x2C - 0x20]; f32 offsetX, offsetY; VTableEntry *vt; } Voice;
typedef struct { s32 unk0, unk1; s32 unk2, unk3; void *target; } ModeParams;
typedef struct { char pad0[0xC]; s32 state; char pad1[0x38 - 0x10]; Camera *camera; s32 modeResult; s32 modeId; char pad2[0x188 - 0x44]; Voice *voice; s32 voiceType; u8 phase; } ViewState;
s32 func_801014F8(s32, ViewState *, ModeParams *); Voice *allocSoundVoice(s32, s32);
/* Sets up a screen view: switches the screen mode, allocates its sound voice, places the voice at the camera position with its gain and offsets, then enables it. */
void setupScreenView(ViewState *view) {
    ModeParams params;
    Vec3 pos;
    params.unk0 = 4; params.unk1 = 1; params.unk2 = 0; params.unk3 = 0; params.target = (char *)view + 0x10;
    view->modeResult = func_801014F8(view->modeId, view, &params);
    if ((view->voice = allocSoundVoice(view->voiceType, 0xBBB))) {
        view->camera->vt[2].fn((char *)view->camera + view->camera->vt[2].delta, &pos);
        view->voice->pos = pos;
        view->voice->gain = D_800CC510;
        { Voice *v = view->voice; v->offsetX = D_800CC518; v->offsetY = D_800CC514; }
        view->voice->vt[2].fn((char *)view->voice + view->voice->vt[2].delta, 1);
    }
    view->phase = 2;
    view->state = 2;
}
