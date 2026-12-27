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


typedef struct { u8 r, g, b, a; } C4;typedef struct { f32 x, y, z; } V3; extern u8 D_800CC610[], D_800CC614[]; extern f32 sineTable[]; void setRecordColor(void*,u32), updateChildObjects(void*,void*), updateAttachedChild(void*,void*,f32), setObjectPosition(void*,void*);
#define V F(char*,s,0xc)
#define DR(n) { VCO(V,0x12c,46), n, 0); VCO(V,0x12c,35), s + 0x1a4); VCO(V,0x12c,47)); }
static __inline__ void col(void *m, C4 *p) { C4 c = *p; setRecordColor(m, (c.r << 24) | (c.g << 16) | (c.b << 8) | c.a); }
/* Draws the object's marker and effect pass for the current frame: colour setup, its sprite, and a trail whose segment count follows the speed. */
s32 drawVehicleEffects(char *s) {
    C4 baseCol, altCol;
    V3 pt;
    char *mat = F(char*,V,0x11c);
    baseCol = *(C4*)D_800CC610;
    altCol = *(C4*)D_800CC614;
    if (!mat) {
        mat = s + 0x23c;
        col(mat, &baseCol);
        VCO(V,0x12c,12), mat);
    }
    baseCol = *(C4*)mat;
    if (I(s,0x294) == 2) {
        col(mat, &altCol);
        VCO(V,0x12c,25));
    }
    updateChildObjects(s + 0x58, V);
    if (I(s,0x294) == 2) {
        col(mat, &baseCol);
        VCO(V,0x12c,25));
    }
    if (I(s,0x240)) {
        s32 segs;
        char *pivot;
        if (I(s,0x244)) updateAttachedChild(F(char*,s,0x24) + 0x2cf8, V, 0.1f);
        pt.x = F(f32,s,0x250);
        pt.y = F(f32,s,0x254);
        pt.z = F(f32,s,0x26c);
        setObjectPosition(s + 0x1a4, &pt);
        if (I(s,0x294) == 1) {
            col(mat, &altCol);
            VCO(V,0x12c,25));
        }
        if (!(I(s,0x248) & 0xc) && (F(u8,s,0x278) & 7) && F(u8,s,0x290) != 2) DR(0x40)
        if (F(u8,s,0x278) & 7) {
            f32 fade = F(f32,s,0x26c) - F(f32,s,0x270) - 1.2f;
            segs = 150;
            if (fade < 1.2f && F(u8,s,0x290) != 2) {
                if (fade < 0.0f) segs = 0;
                else segs = (s32)(fade / 1.2f * 150.0f);
            }
        } else segs = (s32)(sineTable[((s32)((f32)I(s,0x268) / 1000.0f * 6.2831854820251465f * 162.9746551513672f) - 0x100) & 0x3ff] * 50.0f) + 100;
        pt.z = F(f32,s,0x270);
        setObjectPosition(s + 0x1a4, &pt);
        if (!(I(s,0x248) & 0xc)) {
            if (segs) DR(segs)
        }
        if (I(s,0x248) & 0xc) pt.z = F(f32,s,0x274);
        else pt.z = 1.0f;
        pivot = s + 0x1a4;
        setObjectPosition(pivot, &pt);
        if (F(u8,s,0x290) != 2 || (I(s,0x248) & 0xc)) VCO(V,0x12c,35), pivot);
        setObjectPosition(s + 0x1a4, s + 0x250);
        if (I(s,0x294) == 1) {
            col(mat, &baseCol);
            VCO(V,0x12c,25));
        }
    }
    if (!(I(s,0x248) & 0xc)) I(s,0x244) = 1;
    return 1;
}
