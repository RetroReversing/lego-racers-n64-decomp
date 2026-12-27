typedef struct { u8 pad[8]; s32 v; } P;
typedef struct { u8 pad[0x44]; s32 id; u8 p[0x74 - 0x48]; P *a; P *b; u8 p2[0x13C - 0x7C]; } E;
extern s32 gReservedSlotCount;
extern E *gReservedSlots;
/* Finds the reserved slot with this id and returns its value (from slot->a, or slot->b if a is empty); returns 0 if none matches. */
s32 findReservedSlotValue(s32 id) {
    s32 i;
    E *slot;
    if (id == 0) return 0;
    { E *b = gReservedSlots; s32 n = gReservedSlotCount; slot = b; for (i = 0; i < n; i++, slot++) {
        if (slot->id == id) { P *p = slot->a; if (p == 0) p = slot->b; return p->v; }
    }  }
    return 0;
}
