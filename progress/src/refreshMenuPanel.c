#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void *findLastMenuItem(void *); void refreshMenuItemChain(void *, u8); void playMenuSound(s32, u16);

/* Redraws a menu panel when its flags allow: refreshes the item chain, updates the last item
 * (unless bit 2 of refreshFlags is set) and plays the panel sound (unless bit 4 is set). */
void refreshMenuPanel(void *panel, u8 refreshFlags) {
    u8 panelFlags = F(u8,panel,0x12c);
    void *lastItem;
    if (!(panelFlags & 1)) return;
    if ((panelFlags & 2) && I(panel,0x198) == 0) return;
    if (!(refreshFlags & 2)) {
        lastItem = findLastMenuItem(panel);
        if (lastItem) VCO(lastItem,0x54,21), 0);
    }
    refreshMenuItemChain(panel, refreshFlags);
    if (!(refreshFlags & 4)) playMenuSound(I(panel,0x16c), F(u16,panel,0x18c));
}
