typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef struct { char p[0x104]; s32 x104; } H;
typedef struct { H *h; char p[0x2CA0-4]; union { s32 n; struct { u16 hi, lo; } s; } u; s32 arr[1]; char p2[0x4614-0x2CA8]; u32 flags; } G;
typedef struct { char p[0x5C]; u32 x5c; } F;
typedef struct { char p[0x354]; G *g; s32 x358; s32 selectedButton; u16 nextAction; char p1[2]; s32 actionPending; char p2[0x1534-0x368]; F x1534; } S;
void chooseRandomSlot(S *, s32); s32 currentSlotEntry(void *);
/* Handles a slot menu button: confirm sets the next action from the slot count, add and random record the current slot entry and advance, remove pops the last entry, and the pressed button is remembered. */
void handleSlotMenuAction(S *p, char *button) { if (button == (char *)p + 0x36C8) { p->nextAction = p->g->u.s.lo + 10; { F *f = &p->x1534; f->x5c &= 0xFFFEFFFF; } } else if (button == (char *)p + 0x30E8) { if (p->g->flags & 2) p->g->h->x104 = 0; chooseRandomSlot(p, 0); p->g->arr[p->g->u.n] = currentSlotEntry((char *)p + 0x14D4); p->g->u.n++; p->nextAction = 0x4A; } else if (button == (char *)p + 0x33D8) { chooseRandomSlot(p, 0); p->g->arr[p->g->u.n] = currentSlotEntry((char *)p + 0x14D4); p->g->u.n++; p->nextAction = 0x15; } else if (button == (char *)p + 0x39B8) { G *g = p->g; p->nextAction = 0x48; if (g->u.n) g->u.n--; { F *f = &p->x1534; f->x5c &= 0xFFFEFFFF; } } if (p->nextAction != 0xFFFF) p->actionPending = 1; p->selectedButton = (s32)button; }
