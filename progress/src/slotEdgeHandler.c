typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
typedef struct { VT *v; } O; typedef struct { char p[0x8c]; O *o; } B; typedef struct { char p[0x18]; u32 k; s32 id; } T; u32 getSlotEdgeCode(T *, B *, s32);
/* Looks up the edge code for value in the slot's table. If the code matches the slot's stored value and the owner exists, it passes the code to the owner's slot 3 handler. Always returns 1. */
s32 slotEdgeHandler(T *slot, B *block, s32 value, s32 arg) {
    u32 code = getSlotEdgeCode(slot, block, value);
    if (code != slot->k || block->o == 0) return 1;
    {
        O *o = block->o;
        VC(o, v, 3), block, (slot->id << 24) | ({ u32 e = code | 0x50000000; e; }), arg);
    }
    return 1;
}
