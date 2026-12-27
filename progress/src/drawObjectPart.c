typedef struct VTEntry { s16 d; s16 i; void *(*f)(); } VTEntry;
typedef struct PartHooks { VTEntry *vt; } PartHooks;
typedef struct PartKind { u8 p[2]; u16 type; } PartKind;
typedef struct ObjectPart { u8 p[0xC]; PartKind *kind; u8 q[0x30]; s32 param; } ObjectPart;
typedef struct PartHeader { u8 p[0x34]; f32 scale; } PartHeader;
typedef struct Pose { u8 p[0x30]; f32 x, y, z; } Pose;
typedef struct Object {
    u8 p[0x24]; VTEntry *vt; u8 q[0x24]; f32 x, y, z, scale; u8 r[0x10];
    s32 partDisplayList[3]; ObjectPart *parts[4];
} Object;
typedef struct PartEffect { u8 p[8]; VTEntry *vt; } PartEffect;
typedef struct RenderState {
    u8 p[0x48]; s32 queryData; u8 q[0x1BC - 0x4C]; Pose pose; u8 r[0x15A8 - 0x1F8];
    PartHooks *hooks; s32 unk15ac; Object *object; u8 z2[0x18]; Object *lastObject;
    u8 z3[0x19E4 - 0x15D0]; PartEffect *effect; s32 partParam; Pose *posePtr; s32 hooksActive;
    f32 objectScale; s32 isSpecialPart;
} RenderState;
void copyObjectRotation(Object *, Pose *); void setObjectFrame(RenderState *, Object *, s32);
void runPartCommands(ObjectPart *, RenderState *, s32);

/* Draws one part of an object: runs the hooks around it, sets up its pose, effect and display list,
 * then runs the part's display list. A part of -1 lets the object's query pick the part. */
void drawObjectPart(RenderState *state, Object *object, PartHooks *hooks, s32 part) {
    s32 query[2];
    ObjectPart *objPart;
    s32 isSpecial;
    s32 displayList;
    Pose *pose;

    if (part == -1) {
        object->vt[6].f((u8 *)object + object->vt[6].d, &state->queryData, query);
        if (!query[0]) return;
    } else query[1] = part;
    if (state->hooksActive) hooks->vt[1].f((u8 *)hooks + hooks->vt[1].d, state, object, query[1]);
    objPart = object->parts[query[1]];
    isSpecial = 0;
    if (objPart->kind->type == 2) isSpecial = 1;
    else if (objPart->kind->type == 3) isSpecial = 1;
    state->isSpecialPart = isSpecial;
    if (isSpecial) {
        Pose *q = &state->pose;
        copyObjectRotation(object, q);
        q->x = object->x; q->y = object->y; q->z = object->z;
        state->objectScale = object->scale * ((PartHeader *)object->parts[0])->scale;
    } else setObjectFrame(state, object, query[1]);
    pose = &state->pose; state->posePtr = pose;
    { s32 z = objPart->param; state->hooks = hooks; state->object = object; state->lastObject = object; state->partParam = z; }
    displayList = object->partDisplayList[query[1]];
    state->effect = object->vt[23].f((u8 *)object + object->vt[23].d, query[1]);
    if (state->effect) {
        object->vt[24].f((u8 *)object + object->vt[24].d, query[1]);
        state->effect->vt[10].f((u8 *)state->effect + state->effect->vt[10].d, pose);
    }
    runPartCommands(objPart, state, displayList);
    if (state->hooksActive) hooks->vt[2].f((u8 *)hooks + hooks->vt[2].d, state, object, query[1]);
    state->hooks = 0; state->hooksActive = 0;
}
