typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))


typedef struct { void *v; s32 z4; char a[0x113b0]; char b[0x78]; s32 x430, x434; s32 x438; void *x43c, *x440; s32 x444; f32 x448, x44c, x450; s32 x454; u16 x458, x45a; s32 x45c, x460; char pp[5]; char x469[11]; s32 x474; s32 x478; char x47c[8], x484[0x2e4]; s32 x768; char q[0x68]; s32 x7d4; char e[0xf1c]; } T; extern char D_8003C228[], D_8003C1FC[], D_8003C208[]; extern s32 D_80082810, D_800827FC, D_80082800; void initGameState(void *); void initAudioBankObject(void *); void memset(void *, s32, s32); void copyFixedString(char *, const char *, s32);

/* Sets the state block's defaults: resets the three globals, clears the working area after
   x438, and fills in the buffer pointers and initial values. */
T *initStateDefaults(T *state) { state->v = D_8003C228; initGameState(state->a); initAudioBankObject(state->b); D_80082810 = -1; D_800827FC = -1; D_80082800 = -1; state->x434 = 0x18; state->x430 = 0x10; memset(&state->x438, 0, 0x12bc); state->x45a = 0x100; state->x438 = 1; state->x43c = state->a; state->x440 = state->b; state->x460 = 1; state->x768 = 1; state->x458 = 0x2a; state->x7d4 = 0; state->x474 = 1; state->x448 = 65.0f; state->x44c = 5.0f; state->x450 = 800.0f; copyFixedString(state->x47c, D_8003C1FC, 8); copyFixedString(state->x484, D_8003C1FC, 8); copyFixedString(state->x469, D_8003C208, 8); state->x454 = 1; return state; }
