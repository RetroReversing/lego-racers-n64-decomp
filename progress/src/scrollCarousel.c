#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

s32 wrapPartIndex(void*,s32); void *getPartSlot(void*,s32);
/* Moves a carousel of parts to a new target index, shifting the visible window one slot at a time toward it and wrapping around the ring. */
void scrollCarousel(void *s, s32 targetIndex) {
    s32 i, count, slot;
    if (I(s,0x68) == 0) return;
    I(s,0x6c) = targetIndex;
    I(s,0xb8) = wrapPartIndex(s, targetIndex - I(s,0x64));
    if (I(s,0x70)) return;
    if (I(s,0x68) >= I(s,0x60) - 1) {
        for (i = 0; i < I(s,0x60); i++) VCO(s,0x54,25), i);
    } else {
        for (i = 0; i < I(s,0x60); i++) {
            void *partSlot = getPartSlot(s, i);
            VCO(partSlot,0x24,22));
        }
        VCO(s,0x54,25), I(s,0x64));
        slot = I(s,0x64) - 1;
        count = I(s,0x64);
        if (count >= I(s,0x6c)) count = I(s,0x6c);
        while (--count >= 0) VCO(s,0x54,25), slot--);
        slot = I(s,0x64) + 1;
        if (I(s,0x6c) >= I(s,0x64)) count = I(s,0x68) - I(s,0x6c);
        else count = I(s,0x60) - I(s,0x64) - 1;
        while (--count != -1) VCO(s,0x54,25), slot++);
    }
    VCO(s,0x54,17));
}
