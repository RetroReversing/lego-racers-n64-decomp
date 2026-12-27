typedef struct { u8 p[0x3C]; void *vt; s32 a, b, c; } S; extern u8 D_8003EFF8[]; void *initObjectDefaults(S *);
static __inline__ S *clearObjectRecordFields(S *record) { record->vt = D_8003EFF8; record->a = 0; record->b = 0; record->c = 0; return record; }
/* Sets up an object record with default settings, then sets its vtable and clears its three fields. */
S *initObjectRecord(S *record) { initObjectDefaults(record); return clearObjectRecordFields(record); }
