typedef struct { u8 pad[0x2C]; void *vtable; u8 pad2[0x10]; s32 field40; u8 pad3[8]; } ObjectPoolEntry;
typedef struct { u8 pad[0x28]; s32 countA; s32 countB; u8 pad2[0x20]; ObjectPoolEntry *entries; } ObjectPool;
extern s32 D_80085E60; extern char D_8003EE00[]; extern u8 D_8003FB48[];
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
void initObjectBaseHeader(void *); void initTableSubObject(void *);
static __inline__ ObjectPoolEntry *constructPoolEntry(ObjectPoolEntry *m) { initObjectBaseHeader(m); m->vtable = D_8003FB48; initTableSubObject(&m->field40); return m; }
static __inline__ ObjectPoolEntry *allocPoolEntries(s32 n) { ObjectPoolEntry *b, *p; s32 i; u8 *g = allocMemBlock(n * sizeof(ObjectPoolEntry) + 8); u8 *h = g + 8; ((s32 *)h)[-2] = n; b = (ObjectPoolEntry *)h; p = b; i = n - 1; if (i >= 0) { do { constructPoolEntry(p); p++; i--; } while (i != -1); } return b; }
/* Allocates countA * countB constructed entries for the pool, inside the object memory region, and stops with a fatal error if that fails. */
void createObjectPool(ObjectPool *pool) { pushMemRegion(D_80085E60); pool->entries = allocPoolEntries(pool->countA * pool->countB); popMemRegion(); if (pool->entries == 0) fatalError(D_8003EE00, 0, 0, 0); }
