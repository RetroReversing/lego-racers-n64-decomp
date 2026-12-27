#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void setBoardCell(void*,s32), setSelectedMove(void*,s32); typedef struct { s32 v[6]; } T; typedef struct { T t[12]; } TT; typedef struct { char x[0x5c]; } W; typedef struct { char p[0x6c]; s32 i; char q[0x64]; s32 v[1]; } E; static __inline__ s32 cur(E *e) { return e->v[e->i]; }

/* Handles a selection on the board: when the target is the cell at 0xfa0 the cell is updated; when it is one of the 12 move entries, that move is selected and the cell is updated. Does nothing while the state is 6. */
void handleBoardSelect(char *board, char *target) { if (I(board,0x2a94) != 6) { if (target == board + 0xfa0) setBoardCell(board + 0x22bc, cur((E*)(board + 0xe4c))); else if (target == board + 0x458) { W *entry = F(W*,board,0x43c); u32 index = 0; while (1) { if (index >= 12) break; if (entry == &((W*)(board + 0x1994))[index]) { setSelectedMove(board + 0xe4c, F(TT*,F(void*,board,0x354),0x2cb8)->t[index].v[2]); setBoardCell(board + 0x22bc, cur((E*)(board + 0xe4c))); break; } index++; } } } }
