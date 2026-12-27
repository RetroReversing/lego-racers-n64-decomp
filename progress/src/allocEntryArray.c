typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 p[0x2C]; VE *vt; u8 q[0x10]; s32 x48; s32 x4c[2]; } Entry;
typedef struct { s32 count, firstA, firstB, lastA, lastB; u8 p[0x2C]; Entry *entries; } EntrySet;
extern s32 D_80082850; extern VE D_8003FB48[]; extern char D_8003EDA0[]; void initObjectBaseHeader(Entry *); void initTableSubObject(s32 *);
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
static __inline__ void initEntry(Entry *e) { initObjectBaseHeader(e); e->vt = D_8003FB48; initTableSubObject(&e->x48); }
static __inline__ Entry *newEntryArray(u32 n) { Entry *first, *cur; s32 i; u8 *block = allocMemBlock(n * sizeof(Entry) + 8); u8 *payload = block + 8; ((s32 *)payload)[-2] = n; first = (Entry *)payload; cur = first; i = n - 1; if (i >= 0) { do { initEntry(cur); cur++; i--; } while (i != -1); } return first; }
/* Allocates the entry array for set and initializes it: every entry but the last is set up from (paramA, paramB, firstA, firstB), the last from (paramA, paramB, lastA, lastB). */
void allocEntryArray(EntrySet *set, s32 paramA, s32 paramB) {
    u32 i; pushMemRegion(D_80082850); set->entries = newEntryArray(set->count); popMemRegion(); if (!set->entries) fatalError(D_8003EDA0, 0, 0, 0);
    for (i = 0; i < set->count - 1; i++) set->entries[i].vt[14].f((u8 *)&set->entries[i] + set->entries[i].vt[14].d, paramA, paramB, set->firstA, set->firstB);
    set->entries[set->count - 1].vt[14].f((u8 *)&set->entries[set->count - 1] + set->entries[set->count - 1].vt[14].d, paramA, paramB, set->lastA, set->lastB);
}
