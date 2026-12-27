/* Sets up a panel screen: runs the one-time setup steps, sends the screen its name key, then clears the pending flags and marks the screen ready. Returns 0 when the setup step for x fails. */
#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
#define M F(char*,screen,0x2494)
extern char D_800CD908[]; extern u8 D_80126FDC[];
void func_801010AC_code_800D4070(void*,void*,s32),func_80100D2C_code_800D4070(void*,void*,s32),func_80101468_code_800D4070(void*,void*,s32,s32),func_8010124C_code_800D4070(void*),func_8004585C(void*,s32,void*),func_800FEF48_code_800D4070(void*,void*),func_80065C74(void*,s32),func_801234FC_code_800D4070(void*,s32); s32 func_800D8B30_code_800D4070(void*),func_80101424_code_800D4070(void*,void*),func_80100850_code_800D4070(void*,void*,s32),func_800F4F94_code_800D4070(void*);

s32 initPanelScreen(char *screen, char *game, s32 x) {
    char name[8];
    if (!I(game,0x459c)) func_801010AC_code_800D4070(screen, game, 0);
    if (!func_800D8B30_code_800D4070(game + 0x2cf8)) func_80100D2C_code_800D4070(screen, game, 1);
    if (!func_80101424_code_800D4070(screen, game)) func_80101468_code_800D4070(screen, game, 0, 1);
    if (!func_80100850_code_800D4070(screen, game, x)) return 0;
    func_8010124C_code_800D4070(screen);
    {
        s32 i = func_800F4F94_code_800D4070(game + 0x2a4);
        func_8004585C(game + 0x3cbc, D_80126FDC[i], name);
    }
    func_800FEF48_code_800D4070(screen + 0x2338, name);
    {
        char *o = screen + 0x2450;
        VCO(o,8,6), D_800CD908, I(F(char*,game,0),0x1c));
    }
    func_80065C74(M, 0);
    I(M,0x5c) |= 0x10000;
    I(M,0x5c) &= 0xfffbffff;
    I(game,0x2ca0) = 0;
    func_801234FC_code_800D4070(screen + 0x10b4, 5);
    F(u8,F(char*,screen,0xc4),0x41) = 1;
    return 1;
}
