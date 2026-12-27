extern char D_800CD4F8[];
typedef struct { s16 delta; s16 index; void *(*fn)(); } VtEntry;
typedef struct { s32 kind; VtEntry *vt; } ScreenFactory;
typedef struct { VtEntry *vt; } ScreenObject;
typedef struct { char pad[0x4618]; ScreenFactory *factory; ScreenObject *current; } ScreenState;
void releaseScreenObjects(void *screen, ScreenState *state, s32 screenId, s32 reset);
void fatalError();

/* Replaces the active screen: releases the old screen objects, creates the object for screenId from the factory, and initialises it with the reset flag. Aborts if creation fails. */
void setScreenMode(void *screen, ScreenState *state, s32 screenId, s32 reset) {
    releaseScreenObjects(screen, state, screenId, reset);
    state->current = state->factory->vt[5].fn((char *)state->factory + state->factory->vt[5].delta, screenId);
    if (!state->current) fatalError(D_800CD4F8, 0, 0, 0);
    state->current->vt[2].fn((char *)state->current + state->current->vt[2].delta, reset);
    ((void (*)(void *, f32))state->current->vt[7].fn)((char *)state->current + state->current->vt[7].delta, 0.8f);
}
