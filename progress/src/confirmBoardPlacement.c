#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void tryPlaceBoardPiece(void*, s32*, s32*, s32*); void setSelectedMove(void*, s32); void updateSelectionCount(void*, s32, s32); void selectListItem(void*, void*); void setBoardCell(void*, s32);
typedef struct { char p[0x6c]; s32 i; char q[0x64]; s32 t[1]; } O; typedef struct { char x[0x5c]; } E; typedef struct { char p[0x1994]; E e[1]; } S;
static __inline__ s32 cur(O *o) { return o->t[o->i]; }
/* Confirms a board placement: if the game is not in state 6 and a piece can be placed, selects the move, piece and cell, sets the state to 5 and returns 1; otherwise returns 0. */
s32 confirmBoardPlacement(S *game) { s32 moveIndex, pieceId, cellIndex; if (I(game,0x2a94) == 6 || (tryPlaceBoardPiece((char*)game + 0x22bc, &moveIndex, &pieceId, &cellIndex), moveIndex == 0)) return 0; else { setSelectedMove((char*)game + 0xe4c, moveIndex); updateSelectionCount((char*)game + 0xe4c, pieceId, cellIndex); selectListItem((char*)game + 0x3c4, &game->e[I(I(I(game,0x354),0x2cbc),0xc)]); setBoardCell((char*)game + 0x22bc, cur((char*)game + 0xe4c)); I(game,0x2a98) = 5; return 1; } }
