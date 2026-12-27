typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))

typedef struct { char p[8]; VT *v; char q[0x30]; VT *v3; } M; typedef struct { VT *v; } O; void copyFixedString(char *, const char *, s32);
typedef struct { char p[0xf4]; } E; typedef struct { char p[0x20]; O *o; s32 x10, x28; M **a, **b, **c; E *e; s32 x3c; char x40[0x38]; s32 n; s32 x30; } T; void setViewParams(E *, M *, s32, void *, f32);

/* Adds one entry to the table: creates three part objects named from fixed-width pieces of `name`, then initialises the entry and returns it. */
E *addRecordEntry(T *table, char *name) { char entryName[16]; { table->b[table->n] = VC(table->o, v, 4)); copyFixedString(entryName, name + 10, 8); entryName[8] = 0; { M *obj = table->b[table->n]; VC(obj, v, 8), table->x10, entryName, table->x30); } } { table->c[table->n] = VC(table->o, v, 5)); copyFixedString(entryName, name + 2, 8); entryName[8] = 0; { M *obj = table->c[table->n]; VC(obj, v, 8), table->x10, entryName, table->x30); } } { table->a[table->n] = VC(table->o, v, 6)); copyFixedString(entryName, name + 18, 8); entryName[8] = 0; { M *obj = table->a[table->n]; VC(obj, v3, 8), table->x10, entryName, table->x30); } } setViewParams(&table->e[table->n], table->a[table->n], table->x3c, table->x40, 160000.0f); table->n++; return &table->e[table->n - 1]; }
