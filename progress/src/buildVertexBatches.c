typedef struct { u8 n, p; u16 mat; s32 x4; u16 idx[1]; } T; typedef struct { u16 cnt; u8 in, p; } E; typedef struct { u8 p[0xDD0]; T **t; u16 list[0x20]; s32 n; u8 q[0x24]; s32 cnt; } O; extern E D_80127190[0xCE4]; void *memset(void *, s32, u32);
/* Reorders the polygon list in place so that each run of up to 32 unique vertices groups polygons sharing a material and the fewest new vertices. */
void buildVertexBatches(O *pool, s32 flags) {
 s32 cur, groupEnd, bestIdx; s32 material; s32 bestNew; s32 scan, i, vertCount, newVerts;
 memset(D_80127190, 0, 0x3390); groupEnd = 0; material = -1; pool->cnt = 0;
 for (cur = 0; cur < pool->n - 1; cur++) {
  bestNew = 0x22; bestIdx = 0;
  if (pool->cnt && material == pool->t[cur]->mat) {
   s32 scanEnd, skipLimit = flags & 0x80; scanEnd = groupEnd; if (!skipLimit) { scanEnd = cur + 0x40; if (groupEnd < scanEnd) scanEnd = groupEnd; }
   for (scan = cur; scan < scanEnd; scan++) { vertCount = pool->t[scan]->n; newVerts = vertCount; for (i = 0; i < vertCount; i++) if (D_80127190[pool->t[scan]->idx[i]].in) newVerts--; if (newVerts == 0) { bestIdx = scan; scan = pool->n; bestNew = 0; } else if (newVerts < bestNew) { bestNew = newVerts; bestIdx = scan; } }
  } else if (material != pool->t[cur]->mat) {
   for (scan = 0; scan < pool->cnt; scan++) D_80127190[pool->list[scan]].in = 0;
   material = pool->t[cur]->mat; for (scan = cur; scan < pool->n; scan++) { if (material != pool->t[scan]->mat) break; vertCount = pool->t[scan]->n; for (i = 0; i < vertCount; i++) D_80127190[pool->t[scan]->idx[i]].cnt++; } groupEnd = scan;
  }
  if ((u32)(pool->cnt + bestNew) > 0x20) { bestIdx = 0; for (scan = 0; scan < pool->cnt; scan++) D_80127190[pool->list[scan]].in = 0; pool->cnt = 0; }
  if (bestIdx) { T *swap = pool->t[cur]; pool->t[cur] = pool->t[bestIdx]; pool->t[bestIdx] = swap; }
  for (scan = 0; scan < pool->t[cur]->n; scan++) { u32 vtx = pool->t[cur]->idx[scan]; D_80127190[vtx].cnt--; if (!D_80127190[vtx].in) { D_80127190[vtx].in = 1; pool->list[pool->cnt] = vtx; pool->cnt++; } }
 }
}
