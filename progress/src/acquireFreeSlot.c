typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 p[0x98]; u8 fl; u8 q[0x2A4-0x99]; } E;
typedef struct { E *e; u32 n; } S;
void initSlotGrid(E *, s32);
/* Finds the first unused slot in a pool (flag bit 0 clear), initializes it and returns it, or NULL when the pool is full. */
E *acquireFreeSlot(S *pool, s32 layout) {
    u32 idx = 0; E *slot;
    { u32 count = pool->n; s32 byteOff = 0; loop: if (idx < count) { if (((E *)(byteOff + (s32)pool->e))->fl & 1) { byteOff += 0x2A4; idx++; goto loop; } } }
    if (idx != pool->n) {
    initSlotGrid(&pool->e[idx], layout);
    slot = &pool->e[idx]; } else slot = 0;
    return slot;
}
