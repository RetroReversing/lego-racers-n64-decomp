/* Tween camera: the fields this function sets are named; the rest are padding or not yet understood. */
typedef struct CamVtEntry { s16 d; s16 i; s32 (*f)(); } CamVtEntry;
typedef struct CamOwner { CamVtEntry *vt; } CamOwner;
typedef struct CamChild { u8 pad00[0x24]; CamVtEntry *vt; } CamChild;
typedef struct CamSource { u8 pad00[0x78]; s32 mode; } CamSource;
typedef struct CamBinding { u8 pad00[8]; u8 slot8[0xC]; s32 x14; s32 x18; } CamBinding;
typedef struct CamTableHeader { u8 pad00[0x1C]; s32 pendingEntryCount; } CamTableHeader;
typedef struct CamParams {
    CamOwner *owner;        /* 0x00 */
    s32 x4;                 /* 0x04 */
    CamSource *source;      /* 0x08: optional, supplies the input rates and view mode */
    s32 childParam;         /* 0x0C */
    s32 x10, x14, x18;
    CamBinding *binding;    /* 0x1C */
    void *stateBlock;       /* 0x20: optional */
    s32 id;                 /* 0x24 */
    s32 x28;
    s32 timeA;              /* 0x2C: milliseconds */
    s32 timeB;              /* 0x30: milliseconds */
    f32 x34, x38, x3C, x40;
    s32 x44;
} CamParams;
typedef struct TweenCamera {
    s32 x0;
    s32 active;             /* 0x04: set once initialised */
    u8 pad08[0x28];
    CamOwner *owner;        /* 0x30 */
    u8 view[0xC4 - 0x34];   /* 0x34: view state */
    CamChild *child;        /* 0xC4 */
    u8 stateBlock[0x18];    /* 0xC8 */
    s32 id;                 /* 0xE0 */
    u8 bound[0x7C];         /* 0xE4: bound handle */
    void *activeMaterials;  /* 0x160 */
    u8 pad164[0x218 - 0x164];
    s32 x218;
    u8 materialTable[0xC];  /* 0x21C */
    s32 x228, x22C, x230, x234, x238;
    CamBinding *binding;    /* 0x23C */
    s32 x240, x244, timeA, timeB, x250, x254, x258;
    f32 returnRate;         /* 0x25C: from timeB */
    f32 x260, x264;
    f32 springDamp;         /* 0x268: from timeA */
    f32 springK;            /* 0x26C: from timeA */
    f32 x270, x274, x278, x27C;
} TweenCamera;

void resetTweenState(TweenCamera *);
void initViewState(void *, s32, f32);
void initMaterialTable(void *, s32, s32);
f32 getYawRate(CamSource *), getPitchRate(CamSource *), getScaledFieldAt64(CamSource *), getScaledStateValue(CamSource *);
void setPathEntryScaled(void *, f32), setVoiceVolumeShort(void *, f32), setVoiceVolumeLeft(void *, f32), setVoiceVolumeRight(void *, f32);
void loadStateBlock(void *, void *), setBindingValue(void *, void *, s32, s32), advancePartAnim(void *, s32, s32, s32);
void startTableEntry(CamChild *, void *, s32, f32, f32, f32);
void initBoundView(void *, CamOwner *, s32, s32);

#define VT_CALL(obj, slot) ((obj)->vt[slot].f((u8 *)(obj) + (obj)->vt[slot].d))

/* Starts a tween camera from a parameter block: stores its owner, timings and spring constants, creates the child, optionally loads a state block or view source, and sets up its bound box and materials. */ void initTweenCamera(TweenCamera *cam, CamParams *params) {
    if (cam->active) resetTweenState(cam);
    cam->owner = params->owner; cam->x218 = params->x4; cam->x228 = params->x10; cam->x22C = params->x14; cam->x230 = params->x18; cam->binding = params->binding; cam->x240 = params->x28; cam->id = params->id;
    cam->timeA = params->timeA; cam->timeB = params->timeB; cam->x270 = params->x34; cam->x274 = params->x38; cam->x278 = params->x3C; cam->x27C = params->x40; cam->x244 = params->x44;
    { f32 r = 1.0f / ((f32)cam->timeA * 0.001f); cam->springDamp = 2.0f * r; cam->springK = 2.0f * (0.95f - cam->springDamp) * (r * r); }
    cam->returnRate = -(180.0f / ((f32)cam->timeB * 0.001f)); cam->x250 = 0;
    if (params->childParam || params->stateBlock) cam->child = (CamChild *)VT_CALL(cam->owner, 13);
    if (params->stateBlock) {
        loadStateBlock(cam->stateBlock, params->stateBlock);
        setBindingValue(cam->stateBlock, cam->binding->slot8, cam->id, 0);
        advancePartAnim(cam->stateBlock, 0, cam->binding->x14, cam->binding->x18);
        startTableEntry(cam->child, cam->binding->slot8, cam->id, 0.1f, 0.2f, 250000.0f);
    }
    else if (cam->child) ((void (*)(void *, s32, f32, f32, f32))cam->child->vt[20].f)((u8 *)cam->child + cam->child->vt[20].d, params->childParam, 0.1f, 0.2f, 250000.0f);
    if (params->source) {
        initViewState(cam->view, params->source->mode, 250000.0f);
        setPathEntryScaled(cam->view, getYawRate(params->source));
        setVoiceVolumeShort(cam->view, getPitchRate(params->source));
        setVoiceVolumeLeft(cam->view, getScaledFieldAt64(params->source));
        setVoiceVolumeRight(cam->view, getScaledStateValue(params->source));
    }
    { s32 count = ((CamTableHeader *)VT_CALL(cam->owner, 2))->pendingEntryCount; initMaterialTable(cam->materialTable, count, 1); initBoundView(cam->bound, cam->owner, count, 10); }
    cam->activeMaterials = cam->materialTable; cam->active = 1;
}
