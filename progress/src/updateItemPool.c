typedef struct { u8 type; u8 pad; u16 x2, x4, state, prev, xa, cur, next; } Item;
typedef struct { u8 p[0xDC]; u8 flags; u8 q[0xDC8 - 0xDD]; s32 frame; Item *items; Item **order; u8 r[0x40]; s32 count; } S;
extern s32 gItemPoolFrame;
void splitAlignedQuads(S *);
void quickSort(Item **, s32, s32, void *);
void buildVertexBatches(S *, u32);
void compareFaceOrder(void);

/* Updates the item pool: drops finished items, respawns type-4 items as type 3 at the end, then sorts the draw order. */
void updateItemPool(S *pool, u32 flags) {
    s32 i, n;
    for (i = pool->count; i < 0x672; i++) pool->order[i] = &pool->items[i];
    gItemPoolFrame = pool->frame;
    if (flags & 2) { splitAlignedQuads(pool); if (pool->flags & 1) return; }
    if (flags & 0x10) for (i = 0; i < pool->count; i++) if (pool->order[i]->state == 1) { Item *t; pool->count--; t = pool->order[i]; pool->order[i] = pool->order[pool->count]; pool->order[pool->count] = t; i--; }
    n = pool->count;
    for (i = 0; i < n; i++) if (pool->order[i]->type == 4) { pool->order[i]->type = 3; *pool->order[pool->count] = *pool->order[i]; pool->order[pool->count]->prev = pool->order[i]->cur; pool->order[pool->count]->cur = pool->order[i]->next; pool->count++; if (pool->count >= 0x672) { pool->flags |= 1; return; } }
    quickSort(pool->order, pool->count, 4, compareFaceOrder); if (flags & 1) buildVertexBatches(pool, flags);
}
