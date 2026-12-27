typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x28]; VE e; } VT;
typedef struct { VT *vt; } O;
typedef struct { char pad[0x10]; int x10; char p[8]; O *o; char p2[0x248 - 0x20]; unsigned int fl; unsigned int t; char p3[0x274 - 0x250]; float v; } S;
extern float effectName, D_800CC67C;
/* Advances a countdown by ticks. When it runs out, clears the active flag and calls the owner's callback; the accumulated value is clamped to its limit. */
void tickTimer(S *timer, unsigned int ticks) {
    if (ticks >= timer->t) { O *o; timer->t = 0; timer->fl &= ~8; o = timer->o; o->vt->e.f((char *)o + o->vt->e.d, timer->x10); }
    else timer->t -= ticks;
    timer->v += (int)ticks * effectName;
    if (D_800CC67C < timer->v) { timer->t = 0; timer->v = D_800CC67C; }
}
