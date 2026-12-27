typedef struct { u8 b[0x38]; } E;
typedef struct { u8 p[0xC]; E *e; s32 n; } S;
void releaseSubsystemBlock(E *, s32);
void freeMemBlock(void *);
/* Destroys the pool's entries in reverse order, frees the pool's memory block, and resets the pool to empty. */ void freeEntryPool(S *pool) {
    if (pool->e != 0) {
        E *p = pool->e + ((s32 *)pool->e)[-2];
        while (pool->e != p) { p--; releaseSubsystemBlock(p, 2); }
        freeMemBlock((u8 *)pool->e - 8);
        pool->e = 0;
    }
    pool->n = 0;
}
