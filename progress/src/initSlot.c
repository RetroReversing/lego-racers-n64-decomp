typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 n; } NT;
void *findNameTableEntry(NT *, char *);
static __inline__ void *find(char *name, NT *t) { if (!t->n) return 0; return findNameTableEntry(t, name); }
typedef struct { s32 p[5]; s32 x14; s32 q[0x1C]; s32 x88; s32 r[3]; VE *vt; s32 t[0x12]; s32 xe4; } S;
/* Runs the slot's vtable slot-5 hook, stores the two parameters, marks the slot active, and returns 1. */ s32 initSlot(S *slot, s32 a, s32 b) { s32 active; slot->vt[5].f((u8 *)slot + slot->vt[5].d); active = 1; slot->xe4 = a; slot->x88 = b; slot->x14 = active; return 1; }
