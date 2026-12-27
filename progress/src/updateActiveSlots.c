typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { char x[0xa0]; } A;
typedef struct { char x[0x50]; } A5;
typedef struct { char p[0x5c]; u32 f; char q[0x94]; } B;
typedef struct { char p[0x2ca4]; s32 v[2]; } O;
typedef struct { char p[0x354]; O *o; char p2[0xc]; s32 x364; char p3[0x34]; A5 a[2]; char p4[0x160]; s32 st[3]; s32 k[3]; char p5[0xca0]; A c[2]; A d[2]; char p6[0x60]; B b[2]; s32 n, m; } S;
void attachSlotSource(void *, void *), applyBaseOrientations(void *), updateSlotLabel(void *, s32), settleSlotValue(void *, s32), updateSlotAnchors(void *), updatePendingObject(void *, s32);
s32 isPartReady(void *);
// Per-frame update over the slot list: starts slots with a pending state, handles flagged ready slots, then runs the shared update.
void updateActiveSlots(S *s, s32 dt) {
    s32 i = 0;
    while (1) {
        s32 k;
        if (i >= s->n) break;
        k = s->m * i + s->k[i];
        if (s->st[i] == 1) {
            attachSlotSource(&s->c[i], &s->a[k]);
            attachSlotSource(&s->d[i], &s->b[k]);
            applyBaseOrientations(s);
            updateSlotLabel(s, i);
            s->st[i] = 0;
            if (!s->x364) settleSlotValue(s, i);
        } else if ((*(u32 *)(k * 0xf4 + (s32)s + 0x1590) & 1) && isPartReady(&s->b[k]) && s->o->v[i] == 0) {
            if (!s->x364) settleSlotValue(s, i);
        }
        i++;
    }
    updateSlotAnchors(s);
    updatePendingObject(s, dt);
}
