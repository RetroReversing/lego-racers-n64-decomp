typedef struct DrawCmd {
    s32 arg0;
    s32 arg4;
    s32 unk8;
    struct DrawCmd *next;
} DrawCmd;

typedef struct BoxDrawState {
    char pad[0x20];
    DrawCmd *cmds;
} BoxDrawState;

typedef struct BoxOwner {
    char pad0[0x78];
    s32 state;
    char pad1[0x90 - 0x7C];
    BoxDrawState *draw;
} BoxOwner;

extern s32 gBoxCorners;

/* Draws an object's bounding box: computes the corners, sets up the draw state, runs each queued draw command, then finishes the batch. */
void drawBoundingBox(s32 ctx, BoxOwner *owner) {
    DrawCmd *cmd;
    BoxDrawState *draw;
    s32 state;

    computeBoxCorners();
    draw = owner->draw;
    state = owner->state;
    collectBoxLeaves(draw, &gBoxCorners, 5);
    beginSegmentMotion(ctx, state);
    cmd = draw->cmds;
    if (cmd != NULL) {
        do {
            runDrawCommands(ctx, state, cmd->arg0, cmd->arg4);
            cmd = cmd->next;
        } while (cmd != NULL);
    }
    finishTriangleBatch(ctx, state);
}
