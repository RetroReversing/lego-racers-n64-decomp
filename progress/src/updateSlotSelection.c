#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define U(p,o) F(u32,p,o)
#define B(p,o) F(u8,p,o)
#define H(p,o) F(s16,p,o)
#define HU(p,o) F(u16,p,o)
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { u8 b[4]; } C4; typedef struct { u8 b[8]; } C8; typedef struct { s32 x, y; } W2; typedef struct { s32 x, y, z; } W3; typedef struct { s32 x, y, z, w; } W4; typedef struct { f32 x, y, z; } V3;

typedef struct { u8 b[10]; } T10 __attribute__((aligned(4))); extern T10 D_800CCA50; extern char D_80132B30[], displayNameBuffer[]; typedef struct { s32 a, b; u8 p[8]; C8 nm; } EN; typedef struct { u8 p[0x3C]; EN e[4]; } ST; typedef struct { u8 p[0x118]; s32 v; u8 p1[0x5C - 4]; } R0; typedef struct { s32 v; u8 p[0x58]; } RR; typedef struct { u8 p[0x118]; RR r[4]; } SR;
void func_80116678_code_800D4070(void *), appendString(void *, void *), copyFixedString(void *, void *, u32), func_80104270_code_800D4070(void *, void *, void *, s32, s32), func_80104A58_code_800D4070(void *), func_80104DD8_code_800D4070(void *), resetAllArchives(s32); u32 func_80115EA8_code_800D4070(void *, s32); u32 func_80115EBC_code_800D4070(void *, u32);
#define T PP(s,0x4C)
static __inline__ void setname(char *q) { if (q) { copyFixedString(displayNameBuffer, q, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0; }
static __inline__ void st(u8 *o, u8 *t) { PP(o,0x18) = t; }
/* Walks the four save slots: a confirmed slot is committed (its name is copied and the slot's data is applied), then the menu's result code at 0x20 is set to 0x16-0x19. */
void updateSlotSelection(u8 *s) {
    u32 count;
    u32 slot = 0;
    while (1) {
        if (slot >= 4 && !(HU(T,0x22) & 0x20)) break;
        if (HU(T,0x22) & 0x20) {
            HU(T,0x22) &= ~0x20;
            slot = 0;
            I(T,0xDC) = 0;
            func_80116678_code_800D4070(s + 4);
        }
        if (slot == 0) HU(T,0x22) |= 0x40; else HU(T,0x22) &= ~0x40;
        if (((ST *)T)->e[slot].a && I(T,0)) {
            if (HU(T,0x22) & 8) return;
            if (I(T,0x330) == 1 && func_80115EA8_code_800D4070(s + 4, 0) < slot * 10) goto bad;
            F(T10,T,0xE0) = D_800CCA50;
            *(C8 *)D_80132B30 = *(C8 *)((u8 *)(slot * 0x18 + (s32)T) + 0x4C);
            D_80132B30[8] = 0;
            appendString(T + 0xE0, D_80132B30);
            setname((char *)T + 0xE0);
            {
                u8 *savedNext = s + 4;
                func_80104270_code_800D4070(PP(s,0x50), T, D_80132B30, ((ST *)T)->e[slot].b, 0);
                PP(PP(s,0x50),0x18) = savedNext;
            }
            func_80104A58_code_800D4070(PP(s,0x50));
            func_80104DD8_code_800D4070(PP(s,0x50));
            resetAllArchives(I(T,4));
        }
        slot++;
        I(T,0xDC)++;
    }
    if (HU(T,0x22) & 8) return;
    if (!I(T,0)) return;
    count = 0;
    while (((SR *)T)->r[count].v) {
        if (count >= U(T,0x104)) break;
        count++;
    }
    switch (func_80115EBC_code_800D4070(s + 4, count)) {
        case 0: H(T,0x20) = 0x16; break;
        case 1: H(T,0x20) = 0x17; break;
        case 2: H(T,0x20) = 0x18; break;
        default: bad: H(T,0x20) = 0x19;
    }
}
