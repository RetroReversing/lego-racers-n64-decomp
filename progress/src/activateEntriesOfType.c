typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { char p[0x54]; s32 ty; char q[0x40]; VT *v; } T;
/* Activates every entry of the object's table whose ID falls in the range for its type, skipping any entry whose check fails. */
void activateEntriesOfType(T *obj) { u32 typeBase = 0; s32 index; switch (obj->ty) { case 4: typeBase = 0x30000000; break; case 3: typeBase = 0x10000000; break; case 2: typeBase = 0x20000000; break; } index = 0; while (1) { if (index >= VC(obj, v, 8))) break; if (VC(obj, v, 14), typeBase | index)) { VC(obj, v, 2), typeBase | index, 0, 1); } index++; } }
