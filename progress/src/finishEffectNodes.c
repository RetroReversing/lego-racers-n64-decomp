typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x48]; VE e48; char p1[0xC0 - 0x50]; VE ec0; char p2[0x1C8 - 0xC8]; VE e1c8; VE e1d0; VE e1d8; } LVT;
typedef struct { char p[8]; int x8; char p2[0x12C - 0xC]; LVT *vt; } L;
typedef struct { char pad[0x20]; VE e20; } NVT;
typedef struct N { char p[4]; struct N *next; char p2[0x10]; NVT *vt; } N;
typedef struct { char p[0x20]; L *l; char p1[0x58 - 0x24]; N *x58; void *x5c; void *x60; int x64; int x68; int x6c; char p2[0x88 - 0x70]; int x88; } S;
void submitEffectBuffer(S *); void releaseFlaggedSlots(void *);
#define VC(o, e) ((o)->vt->e.f((char *)(o) + (o)->vt->e.d))
#define VC1(o, e, a) ((o)->vt->e.f((char *)(o) + (o)->vt->e.d, a))
// Ends an effect pass: submits the buffer, releases the owned blocks and node list, and resets the effect state.
/* Ends an effect pass: submits the effect buffer, finishes each node, frees the owned blocks, and resets the effect state. */ int finishEffectNodes(S *obj) {
    N *node;
    VC(obj->l, e1c8);
    obj->x68 = obj->l->x8;
    VC1(obj->l, e48, obj->x64);
    VC(obj->l, ec0);
    VC1(obj->l, e1d8, obj->x88);
    submitEffectBuffer(obj);
    if (obj->x6c != 0 || obj->x58 == 0) releaseFlaggedSlots(obj->x5c);
    node = obj->x58;
    if (node != 0) {
        while (({ N *t = node; t != 0; })) { VC(node, e20); node = node->next; }
    }
    if (obj->x6c != 0 && obj->x60 != 0) releaseFlaggedSlots(obj->x60);
    VC1(obj->l, e48, obj->x68);
    VC(obj->l, ec0);
    VC1(obj->l, e1d8, 6);
    VC1(obj->l, e1d0, 0);
    return 0;
}
