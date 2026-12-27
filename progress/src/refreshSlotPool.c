typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { s32 active, pad4, resident, slotIndex, slotHandle; s32 pad14, lastUsed; s32 pad1C[(0x80 - 0x1c) / 4]; s32 slotTag; } SlotPoolItem;
typedef struct { char p[0x6c]; } SlotPoolSlot;
typedef struct { s32 a[51]; } SlotPoolConfig;
typedef struct { char p[0x14]; f32 sizeX, sizeY; char q[0x10]; u32 flags; SlotPoolConfig config; char r[0x20]; VE *vt; } SlotPoolSource;
typedef struct { s32 pad0[2]; s32 pendingEntryCount, pad0C; SlotPoolSlot *slots; SlotPoolItem *entries; s32 capacity; SlotPoolSource *source; SlotPoolConfig config; f32 budget; } SlotPool;

extern s32 projectObjectSphere(SlotPool *, SlotPoolItem *); extern void func_800E5648_code_800CF400_857C0(SlotPoolSlot *, s32), func_800E605C_code_800CF400_857C0(SlotPool *, SlotPoolItem *, s32);
static __inline__ s32 lowFlagsSet(u32 f) { s32 r = 0; if (!((f ^ 1) & 1) || !(((f >> 1) ^ 1) & 1)) r = 1; return r; }

/* Rebinds a slot pool to its source, recomputes its budget, frees slots whose entries lost their tag, then evicts the least recently used entries until only capacity remain. */
void refreshSlotPool(SlotPool *pool, s32 frame, SlotPoolSource *src) {
    s32 n, m; SlotPoolItem *e, *end;
    pool->source = src;
    if (lowFlagsSet(src->flags)) src->vt[11].f((char *)src + src->vt[11].d);
    pool->config = src->config;
    n = 0;
    pool->budget = src->sizeX * src->sizeY * 4.0f;
    e = pool->entries; end = e + pool->pendingEntryCount;
    while (e < end) {
        if (e->active) {
            projectObjectSphere(pool, e);
            if (e->slotIndex != -1) {
                if (!e->resident || e->slotTag == -1 || e->slotTag != e->slotIndex) {
                    func_800E5648_code_800CF400_857C0(&pool->slots[e->slotIndex], e->slotHandle);
                    e->slotIndex = -1; e->slotHandle = -1;
                } else { func_800E605C_code_800CF400_857C0(pool, e, frame); n++; }
            }
        }
        e++;
    }
    for (m = pool->capacity; m < n; m++) {
        SlotPoolItem *b = 0; s32 lo = 0x7FFFFFFF;
        for (e = pool->entries; e < end; e++) if (e->active && e->resident && e->slotIndex != -1 && e->slotTag != -1 && e->lastUsed < lo) { lo = e->lastUsed; b = e; }
        if (b == 0) break;
        b->slotTag = -1;
    }
}
