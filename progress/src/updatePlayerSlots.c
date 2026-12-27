#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *x14; } S; static __inline__ u32 getTag(O *o) { return o->tag; }
#define TAGS while (({ s32 t = VC(p->o,20)); t; }) != 6)
#define OPEN if (VC(p->o,20)) != 5) VC(p->o,19), 5);
#define NAME(c) O *o = p->o; VC(o,20)); c;
typedef struct { s32 v[14]; } A14; typedef struct { s32 v[33]; } A33; typedef struct { s32 v[15]; } A15; typedef struct { s32 v[32]; } A32; typedef struct { s32 v[39]; } A39; typedef struct { s32 v[40]; } A40; typedef struct { s32 a,b,c,d; } R4; typedef struct { char c[8]; } N8; typedef struct { f32 x,y,z; } V;
extern char D_8002FB34[]; int func_80001C20(void*,void*,int); void *func_80001A5C(void*,int,unsigned);
static __inline__ void setname(char *q) { if (q) { func_80001C20(D_8002FB34, q, 0x100); D_8002FB34[0xff] = 0; } else D_8002FB34[0] = 0; }

extern u32 D_8002FAB0; extern u16 D_8002F2B0[]; static __inline__ u32 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3ff; return D_8002F2B0[D_8002FAB0]; } typedef struct { char c[40]; } EN; EN *findByName__12GolNameTablePCc(void*,void*); void func_80005B70(void*), copyTo__14GolStringTableP9GolStringUs(s32,void*,u16), func_8000619C(void*,void*), func_80005B88(void*,s32);
static __inline__ s32 idx(char *t, char *n) { EN *e = findByName__12GolNameTablePCc(t, n); if (e) return e - F(EN*,t,0x2c); return -1; }
static __inline__ s32 idx2(char *t, char *n) { s32 r = -1; EN *e = findByName__12GolNameTablePCc(t, n); if (e) r = e - F(EN*,t,0x2c); return r; }
static __inline__ s32 idx3(char *t, char *n) { EN *e = findByName__12GolNameTablePCc(t, n); if (!e) return -1; return e - F(EN*,t,0x2c); }
#define copyTo copyTo__14GolStringTableP9GolStringUs


typedef void (*VF)(void*,...); typedef struct { char p[0x54]; char *vt; char q[0xd4]; u8 fl; char r[0x1c3]; } B; typedef struct { char p[0x5fc]; B a[4]; } SS;
void clearNodeLists(void*), postMenuRequest(void*), setWidgetTextById(void*,u16,s32), updatePendingObject(void*,u32); s32 testMenuBit(void*,s32);

#define SCREEN_MENU 0x354
#define MENU_OFFSET 0xbf4
#define SCREEN_STATE 0x368
#define SCREEN_MODE 0x36c
#define SCREEN_SELECTED 0x370
#define SCREEN_EXIT_PENDING 0x374
#define SCREEN_TIMER 0x1d7c
#define SCREEN_WIDGET 0x50c
#define SLOT_STRIDE 0x2f0
#define SLOT_VT 0x650
#define SLOT_FLAGS 0x728
#define SLOT_SET_READY 0x90
#define SLOT_SET_IDLE 0x98
#define SLOT_SET_SELECTED 0xa0
/* Calls virtual slot slotOff of player-slot i (a B sub-object of the screen), passing 5 as its argument. */
#define SLOT_CALL(i,slotOff) { char *v = F(char*,((i) * SLOT_STRIDE) + (s32)screen,SLOT_VT); ((VF)F(void*,v,(slotOff) + 4))((char*)&((SS*)screen)->a[i] + F(s16,v,slotOff), 5); }

/* Per-frame update for the four player-slot cards. Runs the hide or show hook when the screen state changes,
   and once the wait timer fires it polls the join menu and sets each slot to ready or idle. */
void updatePlayerSlots(char *screen, u32 dt) {
    s32 readyCount;
    s32 i;
    s32 sel;
    char *menu;

    if (I(screen,SCREEN_EXIT_PENDING)) {
        clearNodeLists(screen);
        VCO(screen,0,20));
        I(screen,SCREEN_EXIT_PENDING) = 0;
        if (!I(screen,SCREEN_STATE)) {
            updatePendingObject(screen, dt);
            return;
        }
    } else if (!I(screen,SCREEN_STATE)) {
        VCO(screen,0,34));
    }
    readyCount = 0;
    if (I(screen,SCREEN_STATE) == 8 || I(screen,SCREEN_STATE) == 0x12) {
        I(screen,SCREEN_TIMER) += dt;
        if (F(u32,screen,SCREEN_TIMER) >= 0x2ef) {
            I(screen,SCREEN_TIMER) = 0;
            menu = F(char*,screen,SCREEN_MENU) + MENU_OFFSET;
            postMenuRequest(menu);
            if (I(screen,SCREEN_MODE) == 0x32) {
                i = 0;
                while (1) {
                    if (i >= 4) break;
                    if (i == I(screen,SCREEN_SELECTED) && (sel = testMenuBit(menu,i))) {
                        sel = I(screen,SCREEN_SELECTED);
                        {
                            s32 flags = sel * SLOT_STRIDE + (s32)screen;
                            flags = F(u8,flags,SLOT_FLAGS);
                            if (!(flags & 1)) {
                                SLOT_CALL(sel,SLOT_SET_READY)
                                SLOT_CALL(I(screen,SCREEN_SELECTED),SLOT_SET_SELECTED)
                            }
                        }
                    } else SLOT_CALL(i,SLOT_SET_IDLE)
                    i++;
                }
            } else {
                for (i = 0; i < 4; i++) {
                    if (!testMenuBit(menu,i)) SLOT_CALL(i,SLOT_SET_IDLE)
                    else { readyCount++; SLOT_CALL(i,SLOT_SET_READY) }
                }
            }
            if (!readyCount) setWidgetTextById(screen + SCREEN_WIDGET, 0xcd, 1);
            else setWidgetTextById(screen + SCREEN_WIDGET, 8, 1);
        }
    }
    updatePendingObject(screen, dt);
}
