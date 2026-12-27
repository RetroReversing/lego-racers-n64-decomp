#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s32 a, b, pending; } IndexStack;
typedef struct { s32 count; IndexStack stack; } ScreenState;
void popIndex(IndexStack *); void pushIndex(IndexStack *, s32); u16 peekStackTop(IndexStack *);
#define SCREEN_STATE(s) F(ScreenState *, s, 0x354)
/* Advances the screen state stack from the input flags: pops the current screen, then pushes the next one or resolves a pending transition. */
void updateScreenState(void *s) {
    popIndex(&SCREEN_STATE(s)->stack);
    {
        IndexStack *c = &SCREEN_STATE(s)->stack;
        if (c->pending) {
            if (peekStackTop(c) == 2) {
                SCREEN_STATE(s)->stack.pending = 0;
                pushIndex(&SCREEN_STATE(s)->stack, 2);
            } else {
                SCREEN_STATE(s)->stack.pending = 0;
            }
        } else {
            c->pending = 0;
            if (I(s, 0x7a0) != -1) {
                if (I(s, 0x7a0) == 6) pushIndex(&SCREEN_STATE(s)->stack, 0x1b);
                else pushIndex(&SCREEN_STATE(s)->stack, 0x1a);
            } else if (F(u16, s, 0x28c) == 0x1b) {
                pushIndex(&SCREEN_STATE(s)->stack, 0x27);
            } else {
                pushIndex(&SCREEN_STATE(s)->stack, 2);
            }
        }
    }
    if (I(s, 0x7a4) || I(s, 0x7a8) || I(s, 0x7ac)) I(SCREEN_STATE(s), 0x4614) |= 0x800;
}
