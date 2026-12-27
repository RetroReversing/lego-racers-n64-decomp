typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0xF0]; VE e; } VT;
typedef struct { char pad[0x41]; char b; } C;
typedef struct { char pad[0x2A4]; char m[0x4620 - 0x2A4]; int x; } Q;
typedef struct { char pad[0x28]; unsigned short k; } R;
typedef struct { VT *vt; int x4; char p[0xC4 - 8]; C *c; char p2[0x354 - 0xC8]; Q *q; char p3[0x36C - 0x358]; int k; int x370; char p4[0x1D80 - 0x374]; int x1d80; } S;
void runSlotMode(S *, void *); int runPanelTransition(S *, Q *, R *);

/* Starts a panel transition from a request: stores the reply's state, marks the reply as consumed, and runs the transition. Returns 1 when it is running. */
int beginPanelTransition(S *panel, Q *request, R *reply) {
    if (panel->x4 != 0) panel->vt->e.f((char *)panel + panel->vt->e.d);
    panel->k = reply->k;
    reply->k = 0x33;
    panel->x370 = request->x;
    panel->q = request;
    runSlotMode(panel, request->m);
    panel->x1d80 = 0;
    if (runPanelTransition(panel, request, reply) == 0) return 0;
    panel->c->b = 0;
    return 1;
}
