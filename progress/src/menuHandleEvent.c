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


extern s32 D_80126CA8[][8], D_80126DA8[][8]; void tryApplyPairedMove(void*,s32,s32,s32,s32), startCarouselStep(void*,s32,s32), closeMenuState(void*,s32), closeMenuPanel(void*,s32), applyGroupColors(void*), refreshActorPlacement(void*), playMenuSound(void*,s32); s32 stepSelectorPosition(void*,s32,s32), confirmBoardPlacement(void*), tryPlaceHeldPiece(void*);
#define K(a,f,b) { char *q = menu + a; char *z = menu + b; VCO(q,0x54,22), 1); f(z, 0); } break;
/* Handles one menu event word: the high nibble picks the kind (list selection or menu action), the low bits pick the item. Adjusts the matching slider or page, plays the menu sound for the resulting action, and stores the next menu state. Returns 0 for an unknown event. */
s32 menuHandleEvent(char *menu, s32 x, char *ev) { u32 code = I(ev,4); s32 soundId = 0; s32 nextState; u32 kind; if (I(menu,0x2a94) == 6) goto one; if (I(menu,0x364)) return 1; kind = code & 0xf0000000; if (kind == 0x50000000) { s32 slot = (code & 0xffff) - 1; tryApplyPairedMove(menu, D_80126CA8[F(s8,menu,0x2554)][slot], D_80126DA8[F(s8,menu,0x2554)][slot], 0x10, slot & 1); } if (kind == 0x30000000) goto sw; one: return 1; sw: nextState = 1; switch (code - kind) { case 1: startCarouselStep(menu + 0x22bc, -1, 1); soundId = 6; break; case 0: startCarouselStep(menu + 0x22bc, 1, 1); soundId = 6; break; case 2: if (stepSelectorPosition(menu + 0x22bc, -1, 1)) soundId = 6; else soundId = 8; break; case 3: if (stepSelectorPosition(menu + 0x22bc, 1, 1)) soundId = 6; else soundId = 8; break; case 4: K(0x1368,closeMenuState,0xfa0) case 5: K(0x114c,closeMenuPanel,0xfa0) case 8: K(0x820,closeMenuState,0x458) case 9: K(0x604,closeMenuPanel,0x458) case 12: applyGroupColors(F(char*,menu,0x354) + 0x10); I(menu,0x364) = 1; break; case 13: refreshActorPlacement(menu + 0x22bc); soundId = 0x16; break; case 14: if (confirmBoardPlacement(menu)) nextState = 5; break; case 15: if (tryPlaceHeldPiece(menu + 0x22bc)) { nextState = 6; I(menu,0x2a90) = 4; } break; case 10: case 11: break; default: return 0; } playMenuSound(F(void*,menu,0x280), soundId); I(menu,0x2a98) = nextState; return 1; }
