typedef struct { s16 d, i; s32 (*f)(); } VtblEntry; typedef struct { f32 x, y, z; } Vec3; typedef struct { f32 x, y, z, u, v; u8 r, g, b, a; } Vertex; typedef struct { s32 x0, y0, x1, y1; } Rect4;
typedef struct { u8 p[0x12C]; VtblEntry *vt; } ObjA; typedef struct { u8 p[8]; VtblEntry *vt; } ObjB; typedef struct { u8 p[0x24]; VtblEntry *vt; Vec3 dir; } HeadingObj; typedef struct { u8 p[0x5C]; HeadingObj *x5C; u8 q[0xCA8]; s32 xD08; u8 r[0xE2C - 0xD0C]; } RacerEntry; typedef struct { u8 p[0x140]; RacerEntry *x140; s32 x144; } RacerList; typedef struct { u8 p[0x25BC]; s32 x25BC; } MapFlagObj;
typedef struct { u8 p[8]; MapFlagObj *x8, *xC; u8 q[0xFC]; HeadingObj *x10C; u8 r[0x3B0 - 0x110]; u8 x3B0; } MapState;
typedef struct { ObjA *x0; s32 x4; ObjB *x8; u8 p[0x1C]; RacerList *x28; RacerEntry *x2C; MapState *x30; s32 x34; u8 x38, x39, x3A, x3B; u8 q[0x58]; s32 x94, x98, x9C, xA0; u8 r[0x50]; f32 xF4; s32 xF8, xFC, x100; f32 x104; s32 x108, x10C, x110; f32 x114; s32 x118; f32 x11C, x120, x124, x128, x12C, x130, x134, x138; } HudState;
void readObjectPosition(void *, Vec3 *), func_800F752C_code_800CF400_857C0(HudState *, Vertex *, Vertex *, Vertex *), func_800F8064_code_800CF400_857C0(HudState *, s32, s32, f32, f32); f32 sqrtf(f32);
#define VC(o, k) (o)->vt[k].f((u8 *)(o) + (o)->vt[k].d
static __inline__ s32 isRacerTypeTwo(RacerEntry *e) { return e->xD08 == 2; }
static __inline__ s32 mapFlagA(MapState *m) { s32 r = 0; if (m && (m->x3B0 & 8)) r = m->x8->x25BC == 0; return r; }
static __inline__ s32 mapFlagB(MapState *m) { s32 r = 0; if (m && (m->x3B0 & 1)) r = m->xC->x25BC == 0; return r; }
#define PLACE offY = scaleY * (originY - worldPos.y); offX = scaleX * (worldPos.x - originX); dstRect.y0 = mapY + (s32)offY; dstRect.x0 = mapX + (s32)offX; dstRect.x1 = dstRect.x0 + iconW; dstRect.y1 = dstRect.y0 + iconH;
#define DRAW { srcRect.y1 = srcRect.y0 + 8; srcRect.x1 = srcRect.x0 + 8; VC(hud->x0, 29), iconId, 0, &dstRect, &srcRect, &hud->x94); }
/* Draws the minimap overlay: a background quad, then a marker for each racer, the player and the heading arrow. */
void drawMinimapOverlay(HudState *hud) {
 Vertex quadVerts[4]; Vec3 worldPos; Rect4 srcRect, dstRect; Vec3 heading; s32 idx, iconW, iconH, mapX, mapY, iconId; f32 originX, originY, scaleX, scaleY, scale, offX, offY;
 hud->x12C = hud->x98; hud->x130 = hud->x94; hud->x134 = hud->xA0; hud->x138 = hud->x9C; iconW = (s32)(hud->x104 * 8.0f); iconH = (s32)(hud->x114 * 8.0f);
 for (idx = 0; idx < 4; idx++) { quadVerts[idx].r = 0xFF; quadVerts[idx].g = 0xFF; quadVerts[idx].b = 0xFF; quadVerts[idx].a = 0xC8; quadVerts[idx].z = 0.0f; quadVerts[idx].u = 0.0f; quadVerts[idx].v = 0.0f; }
 scale = (f32)hud->x100 * 0.03125f; mapY = hud->xA0 - (s32)(hud->x114 * scale); mapX = hud->x9C - (s32)(hud->x104 * scale); originX = hud->x128; if (hud->x3B) originY = -hud->x11C; else originY = hud->x124;
 { f32 spanX = hud->x128 - hud->x120, spanY = hud->x11C - hud->x124; if (spanY < spanX) scaleY = 64.0f / spanX; else scaleY = 64.0f / spanY; } scaleY *= hud->xF4; scaleX = hud->x104 * scaleY; scaleY *= hud->x114;
 if (hud->x118) {
  if (hud->x3B) { quadVerts[0].v = quadVerts[1].v = 0.0f; quadVerts[2].v = quadVerts[3].v = 0.999f; } else { quadVerts[0].v = quadVerts[1].v = 0.999f; quadVerts[2].v = quadVerts[3].v = 0.0f; }
  quadVerts[1].x = quadVerts[2].x = mapX; quadVerts[2].y = quadVerts[3].y = mapY; quadVerts[0].u = quadVerts[3].u = 0.0f; quadVerts[1].u = quadVerts[2].u = 0.999f; quadVerts[0].x = quadVerts[3].x = mapX + (hud->x120 - hud->x128) * scaleX; quadVerts[0].y = quadVerts[1].y = mapY + (hud->x124 - hud->x11C) * scaleY;
  func_800F752C_code_800CF400_857C0(hud, &quadVerts[0], &quadVerts[1], &quadVerts[3]); func_800F752C_code_800CF400_857C0(hud, &quadVerts[3], &quadVerts[1], &quadVerts[2]); }
 iconId = VC(hud->x8, 9), 10); mapX -= iconW >> 1; mapY -= iconH >> 1; idx = hud->x28->x144;
 while (1) { RacerEntry *racer; if (idx <= 0) break; idx--; racer = &hud->x28->x140[idx]; if (racer == hud->x2C) continue; VC(racer->x5C, 2), &worldPos); PLACE
  if (isRacerTypeTwo(racer) && idx == 1) srcRect.x0 = 8; else srcRect.x0 = 0; if (hud->x38 == 2 || hud->x38 == 3) srcRect.y0 = 8; else srcRect.y0 = 0; DRAW }
 if (mapFlagA(hud->x30)) { VC(hud->x30->x10C, 2), &worldPos); srcRect.x0 = 8; PLACE if (hud->x38 == 2 || hud->x38 == 3) srcRect.y0 = 8; else srcRect.y0 = 0; DRAW }
 if (mapFlagB(hud->x30)) { readObjectPosition((u8 *)hud->x30 + 0x18, &worldPos); srcRect.x0 = 0; PLACE if (hud->x38 == 2 || hud->x38 == 3) srcRect.y0 = 8; else srcRect.y0 = 0; DRAW }
 VC(hud->x2C->x5C, 2), &worldPos); { HeadingObj *headingObj; offX = scaleX * (worldPos.x - originX); offY = scaleY * (originY - worldPos.y); headingObj = hud->x2C->x5C; heading.x = headingObj->dir.x; heading.y = headingObj->dir.y; heading.z = headingObj->dir.z; mapX += (iconW >> 1) + (s32)offX; mapY += (iconH >> 1) + (s32)offY; scale = 1.0f / sqrtf(heading.x * heading.x + heading.y * heading.y); heading.x = scale * heading.x; heading.y = -(scale * heading.y); func_800F8064_code_800CF400_857C0(hud, mapX, mapY, heading.x, heading.y); }
}
