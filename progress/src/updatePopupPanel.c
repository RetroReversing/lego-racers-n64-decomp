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


void releaseTreeNodes(void*), markPopupObjectsDirty(void*), layoutPanelChildren(void*,R4*);

/* Popup panel layout. Times are in ms; phase 1 opens, 2 stays open, 3 closes, 0 idle. */
typedef struct PopupPanel {
    u8 pad000[0x29C];
    s32 centerX;            /* 0x29C */
    s32 centerY;            /* 0x2A0 */
    f32 maxHalfWidth;       /* 0x2A4 */
    f32 maxHalfHeight;      /* 0x2A8 */
    u8 pad2AC[0x2B0 - 0x2AC];
    u32 elapsed;            /* 0x2B0 */
    s32 phaseTime;          /* 0x2B4 */
    s32 flag2B8;            /* 0x2B8 */
    s32 phase;              /* 0x2BC */
    s32 autoCloseArmed;     /* 0x2C0 */
    s32 finished;           /* 0x2C4 */
} PopupPanel;

/* Advances a popup panel's open/close animation by deltaTime, lays out its children inside the scaled bounds, and returns nonzero while the panel is still visible. */
s32 updatePopupPanel(PopupPanel *panel, u32 deltaTime) {
    f32 progress = 1.0f;
    R4 bounds;
    s32 halfWidth, halfHeight;

    panel->elapsed += deltaTime;
    if (!panel->flag2B8 && panel->elapsed >= 0x1389) {
        panel->autoCloseArmed = 1;
        releaseTreeNodes(panel);
    }
    if (panel->phase == 1 || panel->phase == 3) {
        panel->phaseTime += deltaTime;
        progress = (f32)panel->phaseTime / 300.0f;
        if ((u32)panel->phaseTime >= 0x12d) {
            if (panel->phase == 1) {
                markPopupObjectsDirty(panel);
                panel->phaseTime = 0;
                panel->phase = 2;
            } else {
                panel->phaseTime = 0;
                panel->phase = 0;
                panel->finished = 1;
            }
        }
        if (panel->phase == 3) progress = 1.0f - progress;
        if (progress > 1.0f) progress = 1.0f;
        else if (progress < 0.0f) progress = 0.0f;
    }
    halfWidth = (s32)(panel->maxHalfWidth * progress);
    halfHeight = (s32)(panel->maxHalfHeight * progress);
    bounds.a = panel->centerX - halfWidth;
    bounds.c = panel->centerX + halfWidth;
    bounds.b = panel->centerY - halfHeight;
    bounds.d = panel->centerY + halfHeight;
    layoutPanelChildren((u8 *)panel + 0x2CC, &bounds);
    return !panel->finished;
}
