typedef struct { s16 d; s16 p; void *fn; } VEnt;
typedef struct { VEnt *vt; } P;
typedef struct T { char p0[0xc]; P *pc; void *p10; void *arr[7]; } T;
void func_800D723C(T *);
/* Sends the pending item and each filled slot through the owner's table, then clears the slots. Returns 1 when nothing was pending. */ s32 flushPendingSlots(T *slots) {
    s32 slot;
    if (slots->p10 == 0) return 1;
    ((void (*)(void *, void *))slots->pc->vt[16].fn)((char *)slots->pc + slots->pc->vt[16].d, slots->p10);
    for (slot = 0; slot < 7; slot++)
        if (slots->arr[slot] != 0)
            ((void (*)(void *, void *))slots->pc->vt[19].fn)((char *)slots->pc + slots->pc->vt[19].d, slots->arr[slot]);
    func_800D723C(slots);
    return slots->p10 == 0;
}
