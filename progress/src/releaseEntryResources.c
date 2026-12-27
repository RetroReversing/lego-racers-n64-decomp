typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { char p[0x2C]; s32 x2c; char p1[0xD0-0x30]; } E;
typedef struct { char p[0x18]; s32 x18; O *o; char p1[0x60-0x20]; s32 n; char p2[0x7C-0x64]; E *arr; s32 x80; } S;
void freeMemBlock(E *); s32 detachObjectNode(S *);
/* Releases an entry table and each entry's resources once the owner is marked done; otherwise returns 1 and does nothing. */
s32 releaseEntryResources(S *state) { s32 i; if (state->x18 >= 0) return 1; if (state->arr) { for (i = 0; i < state->n; i++) if (state->arr[i].x2c) state->o->vt[19].f((char *)state->o + state->o->vt[19].d, state->arr[i].x2c); if (state->arr) freeMemBlock(state->arr); } if (state->x80) state->o->vt[22].f((char *)state->o + state->o->vt[22].d, state->x80); return detachObjectNode(state); }
