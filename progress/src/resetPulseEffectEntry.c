#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
f32 sqrtf(f32);
static __inline__ f32 dot(VF3 *a, VF3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void get(u8 *o, VF3 *v) { v->x = F(f32,o,0x28); v->y = F(f32,o,0x2C); v->z = F(f32,o,0x30); }
static __inline__ void get2(u8 *o, VF3 *v) { v->x = F(f32,o,0x34); v->y = F(f32,o,0x38); v->z = F(f32,o,0x3C); }
typedef struct { u8 b[0x70]; } E; void releasePulseEffectSlot(); void setPulseEffectIntensity();
void resetPulseEffectEntry(u8 *a, u8 *b) { W(b,0x50) = 0; F(f32,b,0x54) = 0.5f; F(f32,b,0x58) = 0.25f; F(f32,b,0x5C) = 3.0f; F(f32,b,0x60) = 1.0f; W(b,0x64) = 0; W(b,0x68) = 0; W(b,0x6C) = 0; releasePulseEffectSlot(W(a,0x6DC) + 0x18, (E *)b - (E *)(a + 0x19C)); if (W(W(a,0x6DC),0x14)) setPulseEffectIntensity(W(W(a,0x6DC),0x14), 0); }
