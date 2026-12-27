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


void spawnTemplateItem(void*,void*,u16,s32), initStandingsHeader(void*), bindEntryWithOverride(void*,void*,s32,s32), spawnTemplateItemKind(void*,void*,s32,s32,s32), fitWindowToParent(void*,s32), startEntryWithOverride(void*,void*,s32,s32,s32,void*), applyMergedEntries(void*,void*,s32,s32,s32); s32 getStandingsTier(void*,s32);
#define gameState F(char*,screen,0x354)
/* Lays out the standings screen: positions panels and labels, picks button text from a flag, and sets a medal icon for each of the 8 slots from its 2-bit tier. */
void initStandingsScreen(char *screen) { u32 slot; char *standings; spawnTemplateItem(screen, screen + 0x368, 0x52, 0x52); spawnTemplateItem(screen, screen + 0x3e4, 0xe2, 0xe2); initStandingsHeader(screen); { char *panel = screen + 0x1df8; bindEntryWithOverride(screen, panel, 0xe5, 0x51); I(panel,0x18) &= 0xbfffffff; } spawnTemplateItemKind(screen, screen + 0x9f8, 0x43, 0x43, 10); fitWindowToParent(screen + 0x9f8, 0x1e); startEntryWithOverride(screen, screen + 0x21f4, 0xe7, 0xe3, 1, screen + 0x2680); applyMergedEntries(screen, screen + 0xa70, 0xe8, 0x4b, 0x3b); if (I(gameState,0x4614) & 1) { applyMergedEntries(screen, screen + 0x1050, 0x49, 0x4d, 11); applyMergedEntries(screen, screen + 0xd60, 0x48, 0x4c, 9); } else { applyMergedEntries(screen, screen + 0x1050, 0x49, 0x4f, 0x72); applyMergedEntries(screen, screen + 0xd60, 0x48, 0x4e, 0x1f); } standings = gameState + 0x2a5c; for (slot = 0; slot < 8; slot++) { switch (({ u32 tier = getStandingsTier(standings, slot); tier; })) { case 1: spawnTemplateItem(screen, screen + 0x440 + slot * 0x5c, slot + 0xec, 0xe9); break; case 2: spawnTemplateItem(screen, screen + 0x440 + slot * 0x5c, slot + 0xec, 0xea); break; case 3: spawnTemplateItem(screen, screen + 0x440 + slot * 0x5c, slot + 0xec, 0xeb); break; } } spawnTemplateItem(screen, screen + 0x720, 0x58, 0x58); spawnTemplateItem(screen, screen + 0x77c, 0x59, 0x59); spawnTemplateItem(screen, screen + 0x7d8, 0x94, 0x94); spawnTemplateItem(screen, screen + 0x834, 0x95, 0x95); spawnTemplateItemKind(screen, screen + 0x890, 0xf4, 0x40, 0xc2); spawnTemplateItemKind(screen, screen + 0x908, 0x134, 0x40, 0x1c); spawnTemplateItemKind(screen, screen + 0x980, 0x11d, 0x40, 0xc3); }
