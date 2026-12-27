typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { char p[0x3C]; VE *vt; } R;
typedef struct { s32 a; s32 x4; s32 x8; O *o; s32 x10; R *arr[7]; char x30[0x1C]; } S;
extern char D_800CAA00[];
void fatalError(char *, s32, s32, s32); void *memset(void *, int, unsigned);
/* Creates the seven row objects from the owner's object table and initialises each one, then clears the row scratch area. */
void createRowObjects(S *state) { s32 i; for (i = 0; i < 7; i++) { state->arr[i] = state->o->vt[6].f((char *)state->o + state->o->vt[6].d); if (!state->arr[i]) fatalError(D_800CAA00, 0, 0, 0); state->arr[i]->vt[9].f((char *)state->arr[i] + state->arr[i]->vt[9].d, state->x4, 2, 600, 300, 100, 3); } memset(state->x30, 0, 0x1C); }
