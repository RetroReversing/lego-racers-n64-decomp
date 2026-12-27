#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *x14; } S; static __inline__ u32 getTag(O *o) { return o->tag; }
#define TAGS while (({ s32 t = VC(p->o,20)); t; }) != 6)
#define OPEN if (VC(p->o,20)) != 5) VC(p->o,19), 5);
#define NAME(c) O *o = p->o; VC(o,20)); c;
typedef struct { s32 v[14]; } A14; typedef struct { s32 v[33]; } A33; typedef struct { s32 v[15]; } A15; typedef struct { s32 v[32]; } A32; typedef struct { s32 v[39]; } A39; typedef struct { s32 v[40]; } A40; typedef struct { s32 a,b,c,d; } R4; typedef struct { char c[8]; } N8; typedef struct { f32 x,y,z; } V;
extern char displayNameBuffer[]; int copyFixedString(void*,void*,int); void *memset(void*,int,unsigned);
static __inline__ void setname(char *q) { if (q) { copyFixedString(displayNameBuffer, q, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0; }
extern u32 randomTableIndex; extern u16 randomTable[]; static __inline__ u32 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3ff; return randomTable[randomTableIndex]; } typedef struct { char c[40]; } EN; EN *findNameTableEntry(void*,void*); void initItemB(void*), copyNameToTable(s32,void*,u16), copyBufferName(void*,void*), releaseStringBuffer(void*,s32);
static __inline__ s32 idx(char *t, char *n) { EN *e = findNameTableEntry(t, n); if (e) return e - F(EN*,t,0x2c); return -1; }
static __inline__ s32 idx2(char *t, char *n) { s32 r = -1; EN *e = findNameTableEntry(t, n); if (e) r = e - F(EN*,t,0x2c); return r; }
static __inline__ s32 idx3(char *t, char *n) { EN *e = findNameTableEntry(t, n); if (!e) return -1; return e - F(EN*,t,0x2c); }
#define copyTo copyNameToTable
extern char D_800CC400[], D_800CC410[]; s32 spawnEntryItem(void*,void*,s32,u16); void setupTrackCamera(void*,void*), attachPart(void*,void*), advanceCameraTrack(void*,s32);
/* Sets up a vehicle's track camera: builds its camera init block, attaches the camera to the vehicle, and places it at the start of the track. */
void initTrackCamera(char *vehicle) {
    s32 init[12];
    setname(D_800CC400);
    spawnEntryItem(vehicle, vehicle + 0x1de4, 0, 3);
    setname(D_800CC410);
    memset(init, 0, 0x30);
    init[0] = I(vehicle, 0xb4);
    init[1] = I(vehicle, 0xb8);
    init[4] = I(vehicle, 0x280);
    init[2] = (s32)(vehicle + 0x1de4);
    init[5] = I(vehicle, 0x354);
    init[6] = (s32)vehicle;
    F(f32, init, 0x28) = 0.00100000005f;
    init[7] = 0;
    init[8] = 0;
    F(f32, init, 0x24) = 1.0f;
    init[11] = I(F(char*, F(char*, vehicle, 0x354), 0), 0x1c);
    setupTrackCamera(vehicle + 0x22bc, init);
    attachPart(vehicle + 0x1de4, vehicle + 0x22bc);
    advanceCameraTrack(vehicle + 0x22bc, 0);
}
