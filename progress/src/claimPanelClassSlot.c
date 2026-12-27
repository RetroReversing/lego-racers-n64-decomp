#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

u8 getClassMask(void*); void setPanelStatusFlags(void*, u8);
/* Claims a class slot for a panel in state 0x16: takes the class index from info, and gives that class to target unless target already has it. */
s32 claimPanelClassSlot(void *panel, void *target, void *info) {
    if (F(u16, panel, 0x28c) == 0x16) {
        s32 classIndex = I(info, 0x58);
        I(panel, 0x7a0) = classIndex;
        if (classIndex != -1) {
            u8 classBit = 1 << classIndex;
            if (!(getClassMask(target) & classBit)) {
                setPanelStatusFlags(target, classBit);
                return 1;
            }
            I(panel, 0x7a0) = -1;
        }
    }
    return 0;
}
