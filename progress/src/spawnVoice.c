typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *owner; struct B *next; u32 flags; u8 p[0x18]; } B;
typedef struct { void *vt; u32 voiceCount; s32 a[2]; B *bl; A *al; B voices[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 voiceInUse(B *v) { return v->flags & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
void initVoice(B *, u32);
static __inline__ void setVoiceOwner(B *v, O *o) { v->owner = o; }
/* Starts the first idle voice slot for sound index n, if n is below the manager's voice count. */
void spawnVoice(O *mgr, u32 index) {
    u32 slot;
    if (index < mgr->voiceCount) {
        slot = 0;
        while (1) { if (slot >= 48) break; if (!voiceInUse(&mgr->voices[slot])) { setVoiceOwner(&mgr->voices[slot], mgr); initVoice(&mgr->voices[slot], index); mgr->voices[slot].vt[1].f((u8 *)&mgr->voices[slot] + mgr->voices[slot].vt[1].d, 0); return; } slot++; }
    }
}
