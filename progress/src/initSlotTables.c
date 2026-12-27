typedef struct { s16 d, i; void (*f)(); } VE;
extern VE slotObjectVtable2[];
typedef struct {
    s32 a[6];
    s32 unk18;
    s32 b[6];
    s32 unk34;
    VE *vt;
} S;

/* Gives a slot object its vtable, then clears both six-word tables and the two trailing words. */
S *initSlotTables(S *s) {
    u32 i;
    s->vt = slotObjectVtable2;
    for (i = 0; i < 6; i++) {
        s->a[i] = 0;
        s->b[i] = 0;
    }
    s->unk34 = 0;
    s->unk18 = 0;
    return s;
}
