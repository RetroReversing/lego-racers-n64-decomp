typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { char p[0x78]; void *d; char q[0x10]; } R; 
#define F(o) if (P(t, o, void *)) { freeMemBlock(P(t, o, void *)); P(t, o, void *) = 0; }
#define G(o) if (P(t, o, R *)) { for (i = 0; i < P(t, o - 4, u32); i++) { if (P(t, o, R *)[i].d) freeMemBlock(P(t, o, R *)[i].d); } if (P(t, o, R *)) freeMemBlock(P(t, o, R *)); P(t, o, R *) = 0; }
/* Frees the heap buffers hanging off an object at fixed offsets, clearing each pointer. */ void freeObjectBuffers(char *t) { u32 i; F(0x8c) F(0x84) F(0x7c) F(0x6c) F(0x64) G(0x5c) G(0x54) G(0x4c) F(0x3c) F(0x44) F(0x34) F(0x2c) F(0x24) F(0x1c) F(0x14) F(0xc) }
