#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void openMenuItemChildren(void*); void updateMenuItemState(void*); void playMenuSound(s32, u16);

/* Dismisses a menu item once: notifies the objects at +0x58 and +0x170 (flags
 * can skip them), unlinks the item, sets its dismissed bit, refreshes its state
 * and plays its sound unless flags asks for silence. */
void dismissMenuItem(void *item, u8 flags) {
    void *child;
    if (F(u8,item,0x12c) & 4) return;
    child = F(void*,item,0x58);
    if (child && !(flags & 2)) VCO(child,0x54,22), 0);
    openMenuItemChildren(item);
    F(u8,item,0x12c) |= 4;
    updateMenuItemState(item);
    child = F(void*,item,0x170);
    if (child && !flags) VCO(child,0,14), item);
    if (!(flags & 4)) playMenuSound(I(item,0x16c), F(u16,item,0x190));
}
