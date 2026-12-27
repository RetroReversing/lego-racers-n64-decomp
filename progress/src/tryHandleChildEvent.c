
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

s32 dispatchChildEvent(void *, void *, s32);
/* Offers a child event to the object: returns obj if the event was accepted and handled, otherwise 0. */ void *tryHandleChildEvent(u8 *obj, u8 *msg, s32 eventId) { s32 childId = I(msg,4); s32 owner; if (!(B(obj,0x12C) & 1)) return 0; owner = I(obj,0x1A0); if (owner != 0) { if (owner != childId) return 0; } if (!(B(obj,0x12C) & 4)) { if (B(msg,0xD)) return 0; }
 childId = VCO(obj,0x54,29), childId, eventId); childId = VCO(obj,0x54,30), childId); { s32 canHandle = 0; if ((B(obj,0x12C) & 1) && ((B(obj,0x12C) & 2) || I(obj,0x9EC))) canHandle = 1; if (canHandle && dispatchChildEvent(obj, msg, childId)) { I(obj,0x1A0) = I(msg,4); return obj; } } return 0; }
