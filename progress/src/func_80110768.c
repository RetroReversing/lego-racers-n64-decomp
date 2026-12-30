#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { u8 p[0xC70]; u8 fx[0x14]; s32 fl; u8 q[0x80]; s32 st; u8 r[0x120]; } E; typedef struct { s32 s; } SS; static __inline__ SS *ST(void *e) { return (SS *)((u8 *)e + 0xD08); } static __inline__ void *at(void *p, s32 o) { return (u8 *)p + o; } typedef struct { u8 p[0x140]; E *e; u32 n; } T; typedef struct { s16 d; s16 i; void (*f)(void *, s32); } VE;
void func_800F301C(void *, s32); void func_800F2DE0(void *, s32); void func_800F381C(void *, s32); void func_8010B230(void *); void func_80111FCC(void *, s32); void func_8010AD34(void *, s32); void func_8010B464(void *, s32); void func_8010B25C(void *); void updateRacerTimers(void *, s32); void func_8011094C(void *); void func_8010EC24(void *, s32);
static __inline__ s32 is2(void *e) { return ((E *)e)->st == 2; }
static __inline__ void vc(void *q, s32 dt) { VE *t = (VE *)P(q, 0xCC); t[2].f((u8 *)q + t[2].d, dt); }

static __inline__ void u1(E *e, void *q, s32 dt) { if (e->fl & 0x80) func_800F301C(q, dt); else if (!is2(e)) func_800F2DE0(q, dt); else if (e->fl & 0x40) func_800F381C(q, dt); }
static __inline__ void u2(E *e, void *q, s32 dt) { if (!is2(e)) func_800F2DE0(q, dt); else if (e->fl & 0x40) func_800F381C(q, dt); }
void func_80110768(T *a, s32 dt) { E *e, *z = &a->e[a->n]; 
e = a->e; while (1) { if (!(e < z)) break; if (e->fl & 0x80) func_800F301C(e->fx, dt); else u2(e, e->fx, dt); e++; }
e = a->e; while (1) { if (!(e < z)) break; vc(A(e, 0x3FC), dt); e++; }
e = a->e; while (1) { if (!(e < z)) break; if (S(e, 0xD04) & 0x80) func_8010B230(e); e++; }
func_80111FCC(A(a, 0xF0), dt); for (e = a->e; e < z; e++) func_8010AD34(e, dt); for (e = a->e; e < z; e++) { func_8010B464(e, dt); func_8010B25C(e); } for (e = a->e; e < z; e++) updateRacerTimers(e, dt); func_8011094C(a); func_8010EC24(A(a, 0x284), dt); }
