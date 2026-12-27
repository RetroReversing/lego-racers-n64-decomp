typedef struct CullState {
    char pad[0x11C];
    f32 unk11C;
    f32 unk120;
} CullState;

extern f32 sCullThreshold;
void beginSegmentMotion(void);
void runDrawCommands(void *, s32, s32, s32);
void finishTriangleBatch(void *, s32);

/* Draws a bounding box only when both of the state's cull values are at or above the threshold. */
void drawBoxIfVisible(CullState *ctx, s32 state, s32 param2, s32 param3) {
    if (!(ctx->unk11C < sCullThreshold) && !(ctx->unk120 < sCullThreshold)) {
        beginSegmentMotion();
        runDrawCommands(ctx, state, param2, param3);
        finishTriangleBatch(ctx, state);
    }
}
