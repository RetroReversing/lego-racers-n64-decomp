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

void setBoundRadius(void *, f32), updateGroupBoundingSphere(void *), getCursorCell(void *, s32 *, s32 *, s32 *), tryPlacePieceRandomized(void *, s32, s32, s32, s32, s32, s32), updateGroundContact(void *, s32), updateLastBoardSlot(void *), func_800DA890_code_800D4070(void *, s32, s32), playMenuSound(void *, s32);

/* Counts the piece-placement timer down by dt; when it expires, drops the piece under the cursor, refreshes the board, and plays a menu sound if no piece could be placed. */
void updatePlacementTimer(u8 *obj, u32 dt) { if (dt >= U(obj,0x24C)) { s32 cellX, cellY, cellZ; u8 *cursor = obj + 0x28; s32 pieceType = I(cursor,0xC); s32 canPlace; getCursorCell(cursor, &cellX, &cellY, &cellZ); I(obj,0x24C) = 0; I(obj,0x248) &= ~4; setBoundRadius(obj + 0x58, -1.0f); updateGroupBoundingSphere(obj + 0x58); VCO(PP(obj,0xC),0x12C,61)); { u8 *board = PP(obj,0x24); s32 rotation = I(cursor,0x10); s32 variant = I(PP(board,0x2CBC),8); tryPlacePieceRandomized(board + 0x2CF8, pieceType, cellX, cellY, cellZ, rotation, variant); } updateGroundContact(PP(obj,0x24) + 0x2CF8, 1); func_800DA890_code_800D4070(PP(obj,0x24) + 0x2CF8, 1, 0x7F); { u8 *ownerObj = PP(obj,0x1C); VE *vt = F(VE *,ownerObj,0); s32 argX; u8 *childObj; childObj = (u8 *)(s32)vt[5].d; argX = I(obj,0x10); childObj = ownerObj - -(s32)childObj; if (obj) { canPlace = B(PP(obj,0x24),0x2DD4); vt = (VE *)vt[5].f; ((s32 (*)())vt)(childObj, argX); } else { canPlace = B(PP(obj,0x24),0x2DD4); vt = (VE *)vt[5].f; ((s32 (*)())vt)(childObj, argX); } } if (canPlace) { VCO(PP(obj,0x1C),0,47)); updateLastBoardSlot(PP(obj,0x24) + 0x2CF8); updateGroundContact(PP(obj,0x24) + 0x2CF8, 1); func_800DA890_code_800D4070(PP(obj,0x24) + 0x2CF8, 1, 0x7F); } else playMenuSound(PP(obj,0x20), 10); } else U(obj,0x24C) -= dt; FF(obj,0x274) -= (f32)(s32)dt * 0.01f; if (FF(obj,0x274) < FF(obj,0x270)) { FF(obj,0x274) = FF(obj,0x270); I(obj,0x24C) = 0; } }
