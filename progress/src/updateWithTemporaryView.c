typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 q[0x1B]; s32 x6c; } T;
typedef struct { s32 p[2]; void *x8; T c; } S;
void initViewState(T *, void *, f32); void updateObjectDrawList(S *, s32, s32);

/* Temporarily points the owner at a new view, runs its update with the given arguments, then restores the old view and re-initializes it. */
void updateWithTemporaryView(S *owner, void *newView, s32 arg1, s32 arg2) {
    void *savedView = owner->x8;
    T *viewState = &owner->c;
    f32 sentinel = 9.99999993e36f;
    s32 savedValue;

    owner->x8 = newView;
    savedValue = viewState->x6c;
    initViewState(viewState, newView, sentinel);
    updateObjectDrawList(owner, arg1, arg2);
    owner->x8 = savedView;
    initViewState(viewState, savedView, sentinel);
    viewState->x6c = savedValue;
}
