typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
typedef struct { VT *v; } Owner;
typedef struct { char p[0xc]; Owner *o; char q[8]; void **itemsA, **itemsB, **itemsC, *buffer; s32 z; u32 count; } ItemTable;
void freeTableAndBuffer(ItemTable *); void clearBasicObjectCounters(ItemTable *);
/* Releases each item array through the owner's vtable, frees the buffer, then clears the table. */
void freeItemArrays(ItemTable *t) { u32 i; freeTableAndBuffer(t); if (t->itemsC != 0) { for (i = 0; i < t->count; i++) { VC(t->o, v, 18), t->itemsC[i]); t->itemsC[i] = 0; } if (t->itemsC != 0) freeMemBlock(t->itemsC); t->itemsC = 0; } if (t->itemsB != 0) { for (i = 0; i < t->count; i++) { VC(t->o, v, 17), t->itemsB[i]); t->itemsB[i] = 0; } if (t->itemsB != 0) freeMemBlock(t->itemsB); t->itemsB = 0; } if (t->itemsA != 0) { for (i = 0; i < t->count; i++) { VC(t->o, v, 19), t->itemsA[i]); t->itemsA[i] = 0; } if (t->itemsA != 0) freeMemBlock(t->itemsA); t->itemsA = 0; } if (t->buffer != 0) { freeMemBlock(t->buffer); t->buffer = 0; } clearBasicObjectCounters(t); }
