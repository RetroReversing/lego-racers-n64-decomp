
typedef struct { u8 b[8]; } B8; typedef struct { u8 p[0x14]; B8 k; } P; typedef struct { u8 p[8]; P **a; } T; typedef struct { u8 p[0x48]; s32 n; u8 p2[0x10]; s32 cnt; T *t; u8 p3[0x10]; void *tb; } O;
s32 findRecordIndexByName(void *, void *); void setS32ByIndex(void *, s32, void *);
/* Appends each slot whose name is not already in the name table, so the table holds every part name once. */ void mergeNewPartSlots(O *owner) { s32 index = 0, n = owner->n; while (1) { P *p; P *q; if (index >= owner->cnt) break; q = p = *(P **)(index * 4 + (u32)owner->t->a); if (q) { B8 k; s32 found; k = p->k; found = findRecordIndexByName(owner->tb, &k); if (found == -1 || found >= n) { q = p; setS32ByIndex(owner->tb, n++, q); } } do { index++; } while (0); } }
