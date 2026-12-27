#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char x[0xa8]; } E; typedef struct { char p[0x24]; u32 n; E *e; } T;
void flushObjectNodes(void*), drainNodeList(void*), updateObjectLists(void*,s32), updateElementLists(void*), advancePlayback(void*,s32);
/* Per-frame update: when the current element finishes, moves to the next element of the list (or marks the sequence done), then advances playback and the object lists. */ s32 updateSequencePlayback(char *s, s32 a) { if (I(s,0x2c8)) return 0; if (I(I(s,0x2b0),0x44) & 4) { T *t; u32 k, n; if (I(s,0x2c4) && (t = (T*)(s+0x58), k = I(s,0x2ac), n = t->n, k++, I(s,0x2ac) = k, k < n)) { F(E*,s,0x2b0) = &t->e[k]; drainNodeList(F(E*,s,0x2b0)); flushObjectNodes(F(E*,s,0x2b0)); updateElementLists(s+0x84); } else I(s,0x2c8) = 1; } advancePlayback(F(E*,s,0x2b0), a); updateObjectLists(s+0x84, a); return 0; }
