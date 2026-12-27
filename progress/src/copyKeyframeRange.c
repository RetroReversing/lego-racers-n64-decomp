typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { f32 x, y, z; } V; typedef struct { f32 u, v; } T; typedef struct { u16 x0; s32 a; VE *vt; } B; typedef struct { char p[0x3c]; VE *vt; } A;
#define G(p, k, i, v) p->vt[k].f((char *)p + p->vt[k].d, i, v)
/* Copies n keyframes from srcList to dstList, starting at dst index offset, one
 * attribute at a time (vecA, texA, vecB, texB), then resets both lists. */
void copyKeyframeRange(A *ctx, A *src, A *dst, s32 offset) { T texB; V vecB; T texA; V vecA; B *srcList, *dstList; s32 i, n; src->vt[11].f((char *)src + src->vt[11].d, &srcList); dst->vt[11].f((char *)dst + dst->vt[11].d, &dstList); n = srcList->x0; for (i = 0; i < n; i++) { G(srcList, 6, i, &vecA); G(dstList, 10, i + offset, &vecA); G(srcList, 7, i, &texA); G(dstList, 11, i + offset, &texA); G(srcList, 8, i, &vecB); G(dstList, 12, i + offset, &vecB); G(srcList, 9, i, &texB); G(dstList, 13, i + offset, &texB); } G(src, 12, 0, 0); G(dst, 12, 0, 0); }
