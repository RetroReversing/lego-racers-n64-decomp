typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { f32 x, y, z; } V; typedef struct { f32 u, v; } U; typedef struct { u8 r, g, b, a; } C4; typedef struct { char c[8]; } N8; typedef struct { u8 p[8]; VE *vt; } N; typedef struct { u8 p[8]; void *x8; } Ix;
typedef struct { u8 p[0x20]; u32 *x20; u8 q[0x10]; f32 x34; s32 x38; VE *vt; } M; typedef struct { u8 on, x1; u16 mat; } Rc; typedef struct { u8 p[0x30]; C4 x30; u16 x34, x36; N8 x38; } Mt;
typedef struct { Mt *x0; u32 x4; } Src; typedef struct { u32 x0; Mt *x4; u8 p[0x10]; } Info; typedef struct { u8 p[8]; Src **x8; } Tb; typedef struct { u8 p[0x28]; Rc *x28; s32 x2C; } P; typedef struct { u8 p[8]; VE *vt; } L;
typedef struct { s32 x0, x4; M *x8; u8 p[0x90]; P *x9C; u8 q[0xDAC]; s32 xE4C, xE50, xE54; } O;
extern f32 D_800CAA84; Tb *func_800D5460_code_800D4070(P *); void copyPartInfo(Src *, Info *), applyPartStyle(void *, s32, Info *), setS32ByIndex(M *, s32, void *), *memcpy(void *, void *, u32);
#define VV(o, k) ((void (*)())(o)->vt[k].f)((u8 *)(o) + (o)->vt[k].d
#define VC(o, k) (o)->vt[k].f((u8 *)(o) + (o)->vt[k].d
static __inline__ void *dp(Ix *x) { return x->x8; }
static __inline__ u32 get(M *t, s32 i) { return t->x20[i]; }
static __inline__ void set(M *t, s32 i, u32 v) { t->x20[i] = v; }
static __inline__ N8 g8(Mt *m) { return m->x38; }
static __inline__ C4 g4(Mt *m) { return m->x30; }
void copyModelParts(O *model, M *outModel, L *matTable, L *texTable) {
 /* Copies the model's parts, material and texture references, index data and vertex attributes into outModel. */
 Info partInfo; N8 texName; V pos; U uv; V normal; C4 color; N *srcVerts, *dstVerts; Ix *srcIdx, *dstIdx; s32 idx, texCount = 0, matCount = 0, partCount = model->x9C->x2C; Rc *partRecs = model->x9C->x28; Tb *srcParts = func_800D5460_code_800D4070(model->x9C); M *out = outModel; Src *srcPart; void *partData; Mt *texEntry;
 idx = 0; while (1) { if (!(idx < partCount)) break;
  if (partRecs[idx].on) { srcPart = srcParts->x8[idx]; copyPartInfo(srcPart, &partInfo); partInfo.x0 &= ~1; partData = (void *)VC(matTable, 11), matCount);
   if (srcPart->x4 & 8) { Mt *srcMat; texEntry = (Mt *)VC(texTable, 11), texCount); srcMat = srcPart->x0; texName = srcMat->x38; texEntry->x38 = texName; texEntry->x36 = srcMat->x36; texEntry->x34 = srcMat->x34; color = srcMat->x30; texEntry->x30 = color; texCount++; texEntry->x30.a = 0; texEntry->x36 |= 0x800; partInfo.x4 = texEntry; }
   applyPartStyle(partData, model->x4, &partInfo); setS32ByIndex(out, matCount, partData); matCount++; }
  idx++; }
 idx = 0; while (1) { u32 word, wordType, matId; if (!(idx < model->xE4C)) break; word = get(model->x8, idx); wordType = word & 0x70000000;
  if (wordType == 0x40000000) { matId = word & 0xFFFF; matId = partRecs[matId].mat; outModel->x20[idx] = wordType; outModel->x20[idx] |= matId & 0xFFFFFF; outModel->x38 = 1; } else outModel->x20[idx] = word; idx++; }
 VC(model->x8, 11), &srcVerts); VC(model->x8, 13), &srcIdx); { void *srcData = srcIdx->x8; VV(outModel, 11), &dstVerts); VC(outModel, 13), &dstIdx); memcpy(dstIdx->x8, srcData, model->xE50 << 2); }
 for (idx = 0; idx < model->xE54; idx++) { VC(srcVerts, 6), idx, &pos); VC(dstVerts, 10), idx, &pos); VC(srcVerts, 7), idx, &uv); VC(dstVerts, 11), idx, &uv); VC(srcVerts, 8), idx, &normal); VC(dstVerts, 12), idx, &normal); VC(srcVerts, 9), idx, &color); VC(dstVerts, 13), idx, &color); }
 outModel->x34 = 0.03125f; VC(model->x8, 14), 0); VC(model->x8, 12), 0, 0); VC(outModel, 14), 1); VC(outModel, 12), 1, 1);
}
