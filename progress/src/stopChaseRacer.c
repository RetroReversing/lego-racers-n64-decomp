typedef struct { s16 d, i; s32 (*f)(void *, f32); } VE;
typedef struct { char p[0xcc]; VE *vt; } A;
typedef struct {
    A *racer;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    f32 unk10;
    s32 flags;
    s32 pad[3];
    s32 unk24;
} ChaseRacer;
extern void func_8011CC88(A *, f32);

/* Stops a chase racer: zeroes its speed and state, clears the 0x40 flag and tells the racer to halt. */
void stopChaseRacer(ChaseRacer *o) {
    f32 t;
    A *a;

    *(s32 *)&o->unk10 = 0;
    t = o->unk10;
    o->flags &= ~0x40;
    o->unk4 = 0;
    o->unk24 = 0;
    o->unkC = 0;
    func_8011CC88(o->racer, t);
    a = o->racer;
    a->vt[6].f((char *)a + a->vt[6].d, t);
}
