typedef struct { u8 p[0x5C]; u32 flags; u8 q[0xF4-0x60]; } E; typedef struct { u8 p[0x1534]; E parts[2]; s32 partCount; } O;
s32 isPartReady(void *);
static __inline__ u32 hasFlagOn(E *e) { return e->flags & 0x10000; }
/* Scans parts in order: returns 0 at the first part that is not ready, and 1 once all are ready or a part is inactive, which ends the scan. */
s32 arePartsReady(O *obj) {
 s32 i = 0;
 while (1) { if (i >= obj->partCount) break; if (!hasFlagOn(&obj->parts[i])) return 1; if (!isPartReady(&obj->parts[i])) return 0; i++; }
 return 1;
}
