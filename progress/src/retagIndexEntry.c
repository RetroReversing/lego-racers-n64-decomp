typedef struct { u8 p[0x1c]; s32 n; u32 *a; } M; typedef struct { u8 p[0x78]; M *m; } E;
static __inline__ u32 ge(u32 *a, s32 i) { return a[i]; }
static __inline__ void st(u32 *a, s32 i, u32 k) { a[i] = k; }
static __inline__ void s2(u32 *a, s32 i, u32 k) { *(u32 *)(i * 4 + (s32)a) = k; }
static __inline__ u32 g2(u32 *a, s32 i) { return *(u32 *)(i * 4 + (s32)a); }
/* Finds the entry whose tag is `fromId` in the entry's index table and retags it as `toId`. */
void retagIndexEntry(void *s, E *e, u32 fromId, u32 toId) { s32 index = 0; u32 tag; s32 count; u32 *table; tag = 0x40000000; tag |= fromId & 0xFFFFFF; count = e->m->n; table = e->m->a; do { if (ge(table, index++) == tag) break; } while (index < count); if (index != count) { tag = 0x40000000; tag |= toId & 0xFFFFFF; st(table, index - 1, tag); } }
