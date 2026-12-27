#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { s32 x, y; } V2;
extern s32 D_80127160, D_80127164;
char *popRingEntry(void*); s32 routeMenuEvent(void*,void*);
static __inline__ s32 gx(char *k) { return I(k,0x30) + I(k,0x38); }
static __inline__ s32 gy(char *k) { return I(k,0x34) + I(k,0x3c); }
/* Pops events from the queue at s and dispatches each by type code; a sub-object handles the default case, and a handled event ends the loop. */
s32 pumpEventQueue(char *s) { V2 origin; { s32 a = gx(s + 0xc), b = gy(s + 0xc); origin.x = a; origin.y = b; } while (1) { char *event; if (!I(F(char*,s,8),0x18)) return 1; event = popRingEntry(F(char*,s,8)); if (routeMenuEvent(s, event)) return 1; switch (F(u32,event,4)) { case 0x30000001: break; case 0x1000002a: case 0x10000036: if (F(u8,event,0xc)) D_80127160 = 1; else D_80127160 = 0; break; case 0x1000001d: case 0x1000009d: if (F(u8,event,0xc)) D_80127164 = 1; else D_80127164 = 0; break; case 0x1000000f: if (F(u8,event,0xc)) { if (D_80127160) VCO(s,0x5c,7)); else VCO(s,0x5c,6)); } break; case 0x100000d0: case 0x30000008: case 0x40000002: if (F(u8,event,0xc)) VCO(s,0x5c,6)); break; case 0x100000c8: case 0x30000006: case 0x40000003: if (F(u8,event,0xc)) VCO(s,0x5c,7)); break; case 0x1000001c: case 0x10000039: case 0x20000000 ... 0x20000001: case 0x30000004: default: if (F(u8,event,0xc)) { char *target = F(char*,s,0x50) + 0xd8; VCO(target,0x54,10), event, origin.x, origin.y); } else { char *target = F(char*,s,0x50) + 0xd8; VCO(target,0x54,11), event, origin.x, origin.y); } break; } } }
