typedef struct { s16 d, i; s32 (*f)(void *); } VE; typedef struct { s32 p; VE *vt; } A; typedef struct { s32 x0; char p[0x4a4]; A *o; s32 b; s32 fl; char pad[0x4e4-12-0x4a8]; } E; typedef struct { char *t; } O;
static __inline__ s32 slotEnabled(E *slot) { s32 r = 0; A *a = slot->o; if (a->vt[10].f((char *)a + a->vt[10].d)) r = slot->fl & 1; return r; }

/* Sums the weights picked by mask: bits 0-2 add three fixed fields, and bit (4 + slot index) adds that slot's weight if it is enabled. */
s32 sumSlotWeights(O *owner, s32 mask) {
    s32 sum = 0;
    u32 i;
    s32 offset;
    s32 bit;
    if (mask & 1) sum = *(s32 *)(owner->t + 0x4a8);
    if (mask & 2) sum += *(s32 *)owner->t;
    if (mask & 4) sum += *(s32 *)(owner->t + 0x1ed4);
    i = 0;
    bit = 0x10;
    offset = 0xB44;
    while (1) {
        E *slot;
        E *q;
        if (i >= *(u32 *)(owner->t + 0x237c)) break;
        slot = (E *)(owner->t + offset);
        q = slot;
        if (slotEnabled(slot)) {
            if (mask & (bit << i)) sum += q->x0;
        }
        offset += 0x4e4;
        i++;
    }
    return sum;
}
