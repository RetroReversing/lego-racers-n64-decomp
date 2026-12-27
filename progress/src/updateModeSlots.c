#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
/* Sub-object at +0x9E8, and the per-mode argument table at +0x5E8 (stride 4). */
#define SUB F(void*,self,0x9e8)
#define SLOTS F(char*,self,0x5e8)

/* Per-frame update: if a link is pending and the sub-object is ready, runs the link's slot 19
 * and clears the pending flag. Then calls sub-object slots 19 and 20 with the argument pair chosen
 * by flags bit 1, and finishes with slot 31, 32 or 20 depending on the object's own flags. */
s32 updateModeSlots(char *self) {
    s32 mode = F(u8,self,0x12c) & 2;
    if (I(self,0x9f0)) {
        if (I(SUB,0x50) >= 0) {
            void *x = F(void*,self,0x170);
            if (x) {
                VCO(x,0,19), self);
                I(self,0x9f0) = 0;
            }
        }
    }
    VCO(SUB,0x54,19), SLOTS + (mode * 4 + 0x9c), SLOTS + (mode * 4 + 0xa0));
    VCO(SUB,0x54,20), SLOTS + (mode * 4 + 0x9c), SLOTS + (mode * 4 + 0xa0));
    if (F(u8,self,0x2d8) & 4) VCO(self,0x54,31));
    else if (F(u8,self,0x4f4) & 4) VCO(self,0x54,32));
    else VCO(SUB,0x54,20), SLOTS + (mode * 4 + 0xac), SLOTS + (mode * 4 + 0xb0));
    return 0;
}
