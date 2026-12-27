typedef struct { char pad[0x18C]; int n; int a[4]; } S;
/* Stamps a heap slot with the pool's next use counter, so the least recently used heap can be found. */ void stampPoolHeapUse(S *pool, int idx) { pool->n++; pool->a[idx] = pool->n; }
