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


void spawnTemplateItem(void*,void*,s32,s32), spawnSubTemplateItem(void*,void*,s32,s32), spawnTemplateItemKind(void*,void*,u16,s32,s32), applyMergedEntries(void*,void*,s32,s32,s32), disableItem(void*,s32), refreshMenuPanel(void*,s32);
#define THREE spawnTemplateItem(s, s + 0x368, 0x52, 0x52); spawnTemplateItem(s, s + 0x3c4, 0x5b, 0x5b); spawnTemplateItem(s, s + 0x420, 0x5c, 0x5c);
/* Dispatches on the menu state (offset 0x1e1c) and sets up that screen's widgets. */ void setMenuStateWidgets(char *s) { u32 i; switch (I(s,0x1e1c)) { case 1: break; case 2: THREE spawnTemplateItemKind(s, s + 0x47c, 0x132, 0x40, 0x7d); break; case 3: THREE spawnSubTemplateItem(s, s + 0xda0, 0x133, 0x135); spawnSubTemplateItem(s, s + 0xb84, 0x134, 0x136); for (i = 0; i < 5; i++) { spawnTemplateItemKind(s, s + 0x4f4 + i * 0x78, i + 0x138, 0x40, 0x7e); spawnTemplateItemKind(s, s + 0x74c + i * 0x78, i + 0x13d, 0x40, 0x7f); } spawnTemplateItemKind(s, s + 0x9a4, 0x142, 0x40, 0x82); spawnTemplateItemKind(s, s + 0xa1c, 0x143, 0x40, 0x83); spawnTemplateItemKind(s, s + 0xa94, 0x144, 0x40, 0x7f); spawnTemplateItemKind(s, s + 0xb0c, 0x150, 0x40, 0x91); applyMergedEntries(s, s + 0xfbc, 0x137, 0x4b, 0x80); applyMergedEntries(s, s + 0x12ac, 0x49, 0x4f, 0x72); if (!I(s,0x1e28)) { disableItem(s + 0xfbc, 5); refreshMenuPanel(s + 0x12ac, 0); } else refreshMenuPanel(s + 0xb84, 0); break; case 4: THREE spawnTemplateItemKind(s, s + 0x47c, 0x132, 0x40, 0xc0); break; } }

