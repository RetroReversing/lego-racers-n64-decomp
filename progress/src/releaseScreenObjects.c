typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[7]; } VT;
typedef struct { VT *vt; } A;
typedef struct { s32 z; VT *vt; } B;
typedef struct { u8 pad[0x4618]; B *b; A *a; } O;
/* Releases the active screen object through the vtables of the screen and its owner, then clears state->a. */ void releaseScreenObjects(void *unused, O *state) {
    if (state != 0 && state->a != 0) {
        state->a->vt->e[3].f((char *)state->a + state->a->vt->e[3].d);
        state->b->vt->e[6].f((char *)state->b + state->b->vt->e[6].d, state->a);
        state->a = 0;
    }
}
