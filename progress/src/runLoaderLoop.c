extern void initRenderSurface(void *);
extern void loadCodeOverlay(void *);
extern void loadSegmentAndInitGame(void *);
typedef struct { u8 pad[0x11438]; s32 busy; } Obj;
/* Runs the loader if its start flag is set: opens the render surface, then loads segments until the busy flag clears. */ void runLoaderLoop(Obj *state) {
    if (!(*(s32 *)((u8 *)state + 8) & 1)) {
        return;
    }
    initRenderSurface(state);
    while (state->busy != 0) {
        loadCodeOverlay(state);
        if (state->busy == 0) {
            break;
        }
        loadSegmentAndInitGame(state);
    }
}
