#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void clearObjectWords0C10(s32); s32 applyBankItemRecord(void*); s32 loadNamedSoundFiles(void*, void*);

/* Copies the bank descriptor's fields into the bank, loads its named sound files, and sets the loaded flag at +4 on success. */
s32 initSoundBank(void *bank, void *desc) {
    s32 ok;
    I(bank,0xb4)=I(desc,0);
    I(bank,0xb8)=I(desc,4);
    I(bank,0x280)=I(desc,0x1c);
    I(bank,0xcc)=I(desc,0x10);
    I(bank,0x288)=I(desc,0x2c);
    I(bank,0x284)=I(desc,0x20);
    I(bank,0xc4)=I(desc,0x24);
    F(u16,bank,0x28c)=F(u16,desc,0x28);
    I(bank,0x54)=I(desc,0x18);
    I(bank,0xc8)=I(desc,0x14);
    I(bank,0xd4)=I(desc,0xc);
    I(bank,0xd0)=I(desc,8);
    if (applyBankItemRecord(bank)) {
        ok = 0;
        if (loadNamedSoundFiles(bank, desc)) ok = VCO(bank,0,23), desc) != 0;
        if (ok) {
            void *subBank;
            VCO(bank,0,20));
            subBank = F(void*,bank,0xcc);
            VCO(subBank,0x50,7), 0);
            clearObjectWords0C10(I(bank,0xc8));
            I(bank,4) = 1;
        }
    }
    return I(bank,4);
}
