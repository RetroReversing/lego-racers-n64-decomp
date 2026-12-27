typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))



typedef struct Q { char p[0x28]; u32 age, lifetime; s32 value; struct Q *next; } Q; typedef struct { char p[0xb0]; Q *freeList, *activeList; s32 flags; char v[0xc]; s32 c8, cc, d0, d4; } T; void resetPoolIfFlagged(T *); s32 sampleTableValue(s32, u32, s32, s32); void integrateBodyMotion(Q *, f32, void *);
/* Advances a trail's nodes by dt. Nodes whose age passes their lifetime move to the free list; the others get a new value and are updated. */
void ageTrailNodes(T *trail, s32 dt) { s32 skip = 0; s32 flags = trail->flags; if (!(flags & 1)) goto L; if (flags & 2) goto M; L: skip = 1; M: if (skip) return; trail->flags &= ~8; if (trail->activeList == 0) { if (trail->flags & 0x10) resetPoolIfFlagged(trail); return; } { Q *prev = 0, *node = trail->activeList, *next; W(node != 0) { next = node->next; node->age += dt; if (node->age > node->lifetime) { if (prev == 0) trail->activeList = next; else prev->next = next; node->next = trail->freeList; node->value = 0; trail->freeList = node; node = next; } else { if (trail->d0) node->value = sampleTableValue(trail->d0, node->age, trail->cc, trail->c8); else node->value = trail->d4; integrateBodyMotion(node, (f32)dt * 0.001f, trail->v); prev = node; node = next; } } } }
