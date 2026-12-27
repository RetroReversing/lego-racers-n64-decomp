typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void func_8007ED94(s32); void func_8007EDC8(void); void *func_800250F0(u32); void func_80046B3C(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 func_80009C8C(Rd *); s32 func_80009A00(Rd *); void func_80009BD0(Rd *, s32); void func_80001C20(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
typedef struct { VE *vt; } Cb; typedef struct { u8 p[0x28]; u16 *bm, *am; s32 ts; u8 q[0x58]; Cb *cb; u8 z[12]; u16 pb; u8 y[10]; s8 st[8]; } S; void func_8000B998(S *, s32, s32, s32);
static __inline__ void sb1(S *s, s32 ix, s32 bit, s8 st) { if (st != 0) s->pb = s->pb | bit; else s->pb = s->pb & ~bit; }
/* Sets a bit or value control from its code, updates its state, and notifies the callbacks when asked. */ void setControlState(S *s, s32 code, s8 value, s32 notify) {
    s8 st; s32 oc, cs, ix, bit;
    oc = code & 0xF0000000; cs = code; ix = cs & 0xFFFF; st = value; bit = 1 << ix;
    switch (oc) {
    case 0x30000000: if (st != 0) s->pb = s->pb | bit; else s->pb = s->pb & ~bit; oc |= s->bm[ix]; break;
    case 0x40000000: s->st[ix] = st; oc |= s->am[ix]; break;
    }
    if (notify != 0) { Cb *cb = s->cb; if (cb != 0) { if (st != 0) cb->vt[1].f((u8 *)cb + cb->vt[1].d, s, oc, s->ts); else cb->vt[2].f((u8 *)cb + cb->vt[2].d, s, oc, s->ts); } }
    func_8000B998(s, cs, st, notify);
}
