/*C/d1/func_800E184C_code_800CF400_857C0.c*/
typedef struct { f32 x, y, z; } V; typedef struct { u16 x0, x2; V x4; union { f32 f; V *p; } x10; union { s32 i; V *p; } x14; s32 x18; u16 x1c, x1e; } N; typedef struct { s32 a; N *x4; N *x8; s32 xc; s32 b[4]; V *x20, *x24; } O;
static __inline__ f32 dot(V *a, V *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
typedef struct { V n; f32 d; V *v; } Pl;
static __inline__ s32 a1(N *n, V *a, u32 cnt) { u32 i = 1; s32 k; while (1) { k = i < cnt; if (!k) break; if (dot(&n->x4, &a[i]) > -n->x10.f) break; i++; } return k; }
static __inline__ s32 a2(N *n, V *a, u32 cnt) { u32 i = 1; s32 k; while (1) { k = i < cnt; if (!k) break; if (dot(&n->x4, &a[i]) < -n->x10.f) break; i++; } return k; }
static __inline__ s32 b1(N *n, V *a, u32 cnt) { u32 i; for (i = 1; i < cnt; i++) if (dot(&n->x4, &a[i]) > -n->x10.f) break; return i < cnt; }
static __inline__ s32 b2(N *n, V *a, u32 cnt) { u32 i; for (i = 1; i < cnt; i++) if (dot(&n->x4, &a[i]) < -n->x10.f) break; return i < cnt; }
static __inline__ s32 hasFrontPoint(N *n, V *pts, u32 cnt) { u32 i = 1; while (1) { if (i >= cnt) break; if (dot(&n->x4, &pts[i]) > -n->x10.f) break; i++; } return i < cnt; }
static __inline__ s32 hasBackPoint(N *n, V *pts, u32 cnt) { u32 i = 1; while (1) { if (i >= cnt) break; if (dot(&n->x4, &pts[i]) < -n->x10.f) break; i++; } return i < cnt; }
/* Walks the node graph from the root toward point pts, then follows the linked chain of nodes facing the point and returns the first and last vertices of that chain through outFirst and outLast. */
void findSilhouetteChain(O *tree, V *pts, u32 cnt, V **outFirst, V **outLast) { N *node = tree->x8, *last, *first; u32 i; f32 dist; V *pv; tree->xc++;
while (1) { if (node->x0) break; dist = dot(&node->x4, pts) + node->x10.f; if (dist < 0.0f && node->x1e != 0xFFFF) { node->x18 = tree->xc; node = &tree->x4[node->x1e]; } else if (node->x1c == 0xFFFF) { node->x18 = tree->xc; node = &tree->x4[node->x1e]; } else { node->x14.i = tree->xc; node = &tree->x4[node->x1c]; } }
node->x14.i = 0; node->x10.p = 0; if (node->x2 == 0xFFFF) { *outFirst = *outLast = &node->x4; return; }
last = node; first = last;
while (1) { node = &tree->x4[last->x2];
 inner: {
  if (node->x14.i != tree->xc) {
   if (node->x18 != tree->xc) { dist = dot(&node->x4, pts); if (dist < -node->x10.f) { node->x18 = tree->xc; if (node->x1e == 0xFFFF) goto inner; node = &tree->x4[node->x1e]; } else { node->x14.i = tree->xc; if (node->x1c == 0xFFFF) goto inner; node = &tree->x4[node->x1c]; } }
   else { node->x14.i = tree->xc; if (node->x1c == 0xFFFF) goto inner; if (!hasFrontPoint(node, pts, cnt)) goto inner; node = &tree->x4[node->x1c]; }
  } else if (node->x18 != tree->xc) { node->x18 = tree->xc; if (node->x1e == 0xFFFF) goto inner; if (!hasBackPoint(node, pts, cnt)) goto inner; node = &tree->x4[node->x1e]; }
  else { if (node->x2 == 0xFFFF) goto done; node = &tree->x4[node->x2]; goto inner; }
  if (!node->x0) goto inner; }
 last->x10.p = &node->x4; node->x14.p = &last->x4; last = node; node->x10.p = 0; }
done: *outFirst = &first->x4; *outLast = &last->x4; }
