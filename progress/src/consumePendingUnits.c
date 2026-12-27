typedef struct { s16 d; s16 i; void (*f)(void *, u32); } VE;
typedef struct { char pad[0x24]; VE *vt; } O;
typedef struct { char pad[0x6C]; O *o; char p1[0x98-0x70]; u32 n; s32 x9c; } S;
void attachSlotSource(S *, O *);
/* Consumes up to count units from the state's pending target through its vt[4] method and decrements n; when n reaches 0 it runs func_8010BAB0 (unless x9c is set) and detaches the target. Always returns 1. */ s32 consumePendingUnits(S *state, u32 count) { O *o = state->o; if (o == 0) return 1; { if (state->n < count) count = state->n; o->vt[4].f((char *)o + o->vt[4].d, count); state->n -= count; if (state->n == 0) { if (state->x9c == 0) attachSlotSource(state, state->o); state->o = 0; } } return 1; }
