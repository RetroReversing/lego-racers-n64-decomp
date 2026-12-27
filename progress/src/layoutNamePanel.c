#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { char c[0x18]; s32 flags; char d[0x38]; VT *vt; char e[0x298]; } PanelItem;
typedef struct { char c[0x18]; s32 flags; char d[0x5c]; } PanelSlot;
typedef struct { char p[0x144c]; PanelItem items[9]; PanelSlot slots[9]; } PanelState;
typedef struct { s32 a, b, c, d; } Rect;
typedef void (*VF)(void*, ...);
void spawnTemplateItem(void*,void*,u16,u16), spawnTemplateItemKind(void*,void*,u16,u16,u16), setElementRect(void*,Rect*), fitWindowToParent(void*,s32), applyMergedEntries(void*,void*,u16,u16,u16);
#define HD(m) { PanelItem *q = &m; char *v = (char*)m.vt; ((VF)F(void*,v,0x9c))((char*)q + F(s16,v,0x98), 0); q->flags &= 0xbfffffff; }
static __inline__ void clearSlotFlag(void *q) { ((PanelSlot *)q)->flags &= 0xbfffffff; }
/* Lays out a name panel: sizes its header and name rows, clamps the second rect's width, and sets up nine item rows with their slots. */
void layoutNamePanel(char *panel) { Rect rect; u32 i; u16 rowCount = F(u16,panel,0x3a6) + 0x17; spawnTemplateItem(panel, panel + 0x3a8, 0x52, 0x52); spawnTemplateItemKind(panel, panel + 0x404, 0x43, 0x43, rowCount); rect = *(Rect*)(panel + 0x434); if (rect.c - rect.a >= 0x187) rect.c = rect.a + 0x186; setElementRect(panel + 0x404, &rect); fitWindowToParent(panel + 0x404, 0x1e); for (i = 0; i < 9; i++) { applyMergedEntries(panel, panel + 0x144c + i * 0x2f0, i + 0x115, 0x4b, 0x69); spawnTemplateItemKind(panel, panel + 0x2ebc + i * 0x78, i + 0x123, 0x40, i + 0x69); } HD(((PanelState *)panel)->items[0]) clearSlotFlag(&((PanelState *)panel)->slots[0]); HD(((PanelState *)panel)->items[1]) clearSlotFlag(&((PanelState *)panel)->slots[1]); applyMergedEntries(panel, panel + 0x47c, 0x48, 0x4f, 0x1e); }
