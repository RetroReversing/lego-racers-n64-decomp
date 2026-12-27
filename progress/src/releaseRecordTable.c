typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))

typedef struct { VT *v; } O; typedef struct { char p[0xc]; char xc[0x14]; O *o; char q[8]; void **a, **b, **c, *d, *e; char x40[0x38]; u32 n; } T; void releaseTableHandles(T *); void zeroObjectStateFields(T *); void releaseRecordData(void *); void releaseBlockPair(void *);

/* Frees everything a record table owns: each part array (destroying its items), the single objects, then the table's own sub-state. */
void releaseRecordTable(T *table) { u32 i; releaseTableHandles(table); if (table->c != 0) { for (i = 0; i < table->n; i++) { VC(table->o, v, 18), table->c[i]); table->c[i] = 0; } if (table->c != 0) freeMemBlock(table->c); table->c = 0; } if (table->b != 0) { for (i = 0; i < table->n; i++) { VC(table->o, v, 17), table->b[i]); table->b[i] = 0; } if (table->b != 0) freeMemBlock(table->b); table->b = 0; } if (table->a != 0) { for (i = 0; i < table->n; i++) { VC(table->o, v, 19), table->a[i]); table->a[i] = 0; } if (table->a != 0) freeMemBlock(table->a); table->a = 0; } if (table->e != 0) { VC(table->o, v, 20), table->e); table->e = 0; } if (table->d != 0) { freeMemBlock(table->d); table->d = 0; } releaseRecordData(table->x40); releaseBlockPair(table->xc); zeroObjectStateFields(table); }
