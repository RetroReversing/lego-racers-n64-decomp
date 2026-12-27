#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
extern char D_800CC200[]; s32 isWordSet(void*), prepareMenuEntry(void*,void*,void*); void detachVehicleAndFreeBuffers(void*), setScreenMode(void*,void*,s32,s32);
extern char displayNameBuffer[]; int copyFixedString(void*,void*,int);
static __inline__ void setname(char *q) { if (q) { copyFixedString(displayNameBuffer, q, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0; }
/* Opens a menu entry: clears the menu's pending values, closes the open panel for entry code 0x1b, prepares the entry, and switches the screen to the mode for its code. */
s32 openMenuEntry(char *menu, char *game, char *entry) { s32 mode; if (I(menu,4)) VCO(menu,0,30)); I(menu,0x7ac) = 0; I(menu,0x7a8) = 0; I(menu,0x7a4) = 0; if (F(u16,entry,0x28) == 0x1b && isWordSet(game + 0x2cf8)) detachVehicleAndFreeBuffers(game + 0x2cf8); if (!prepareMenuEntry(menu, game, entry)) return 0; mode = 1; switch (F(u16,menu,0x28c)) { case 0x16: mode = 2; break; case 0x17: mode = 3; break; case 0x18: mode = 4; break; case 0x19: mode = 11; break; case 0x1a: mode = 13; break; case 0x1b: mode = 14; break; case 0x1c: mode = 15; break; case 0x25: mode = 12; break; } setScreenMode(menu, game, mode, 0); setname(D_800CC200); return 1; }
