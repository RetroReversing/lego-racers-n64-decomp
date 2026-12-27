#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

/* Makes item the owner's selected list entry and records its index; clears the selection if item is not in the list. */
void selectListItem(void *owner, void *item) {
    void *node = F(void*,owner,4);
    s32 index = 0;
    if (item == F(void*,owner,0x78)) return;
    I(owner,0x78) = 0;
    while (1) {
        if (!node) break;
        if (node == item) { F(void*,owner,0x78) = node; I(owner,0x6c) = index; break; }
        node = F(void*,node,0x10);
        index++;
    }
    if (I(owner,0x70) == 0) VCO(owner,0x54,17));
}
