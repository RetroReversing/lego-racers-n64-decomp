#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void clearMenuItemChildren(void*); void updateMenuItemState(void*); void playMenuSound(s32, u16);
/* Ends the item's active state: clears its timer, tells its child and parent objects, updates the display state and plays the close sound unless flags says otherwise. */
void closeMenuItem(void *item, u8 flags) { void *child; I(item,0x1a0) = 0; if (!(F(u8,item,0x12c) & 4)) return; if ((F(u32,item,0x18) >> 28) & 1) clearMenuItemChildren(item); child = F(void*,item,0x58); if (child && !(flags & 2)) VCO(child,0x54,23), 0); F(u8,item,0x12c) &= ~4; updateMenuItemState(item); child = F(void*,item,0x170); if (child && !flags) VCO(child,0,15), item); if (!(flags & 4)) playMenuSound(I(item,0x16c), F(u16,item,0x192)); }
