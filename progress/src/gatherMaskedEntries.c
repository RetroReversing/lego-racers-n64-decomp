#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char p[0x2CA4]; s32 x; } G; typedef struct { char p[0x68]; s32 n; char p1[0xC8-0x6C]; G *g; char p2[4]; s32 arr[1]; } S; void packPartKey(s32, u8 *); s32 isPanelMaskFull(void *);
/* Appends the index of each entry in entryTable whose class passes classMask to the selection's arr, skipping the entry already keyed to the current selection. */
void gatherMaskedEntries(S *sel, char *entryTable, char *gameState, u32 classMask) { s32 entryIdx = 0; s32 specialClass = 0x80; s32 bit = 1; u8 key[8]; loop: if (entryIdx < *(s32 *)(entryTable + 0x10)) { packPartKey(sel->g->x, key); if (key[3] != entryIdx) { s32 entryClass = (u8)(entryTable + entryIdx)[0x554]; s32 keep; if (entryClass == specialClass) keep = isPanelMaskFull(gameState + 0x2380); else { if (entryClass < 3) goto add; keep = (bit << (entryClass - 3)) & classMask; } if (!keep) goto next; } add: sel->arr[sel->n++] = entryIdx; next: entryIdx++; goto loop; } }
