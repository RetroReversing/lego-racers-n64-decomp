#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
#define SF(o, off, T) (((struct { u8 p[off]; T v; } *)(o))->v)
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
static __inline__ s32 rndz(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
f32 cosf32(f32);
static __inline__ void setPartValue(u8 *o, f32 v) { F(f32,o,4) = v; W(o,0x2C) |= 2; }

/* Sways a part up and down: every 500 ticks it picks a new target from a random number, then eases
   the part's value toward it on a cosine curve. Its parent's flags can freeze the timer or narrow
   the range; with the timer idle the part is snapped back to its base value. */
void updatePartSway(u8 *sway) {
    if ((u32)W(sway,0xD0) > (u32)W(sway,0x140)) W(sway,0x140) = 0;
    else W(sway,0x140) -= W(sway,0xD0);
    if (W(W(sway,0xD4),0xD04) & 0x10) W(sway,0x140) = 0;
    else if (W(sway,0x140) == 0) {
        W(sway,0x140) = 500;
        F(f32,sway,0x138) = F(f32,W(sway,0x148),4);
        if (W(W(sway,0xD4),0xD04) & 0x800) {
            if ((F(f32,sway,0x13C) > 0.0f || F(f32,sway,0x138) <= 40.0f) && F(f32,sway,0x138) < 80.0f)
                F(f32,sway,0x13C) = -((f32)(rndz() % (s32)(80.0f - SF(sway,0x138,f32))) * 0.5f);
            else
                F(f32,sway,0x13C) = (f32)(rndz() % (s32)(SF(sway,0x138,f32) - 40.0f)) * 0.5f;
        } else if (F(f32,W(sway,0x148),4) != F(f32,sway,0x134)) {
            F(f32,sway,0x13C) = (F(f32,sway,0x138) - F(f32,sway,0x134)) * 0.5f;
        } else {
            F(f32,sway,0x13C) = 0;
            W(sway,0x140) = 0;
        }
    }
    if (W(sway,0x140)) {
        f32 wave = cosf32((500 - W(sway,0x140)) * 0.0199999996f * 0.100000001f * 3.14159274f);
        setPartValue(F(u8 *,sway,0x148), F(f32,sway,0x138) - F(f32,sway,0x13C) + F(f32,sway,0x13C) * wave);
    } else {
        if (F(f32,W(sway,0x148),4) == F(f32,sway,0x134)) return;
        setPartValue(F(u8 *,sway,0x148), F(f32,sway,0x134));
    }
    VC(W(sway,0x144),0x12C,0xC0));
}
