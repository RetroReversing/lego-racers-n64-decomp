typedef struct { s32 a[51]; } M;
typedef struct { u8 p[0x30]; M m; } A1;
typedef struct { u8 p[0x48]; M m; u8 q[0x308 - 0x114]; s32 k; } B1;
typedef struct { u8 p[8]; A1 *a; u8 q[0x128]; void *x134; B1 *b; s32 x13c; } S;
typedef struct { s32 a[3]; } P;
void waitForQueuedMessage(B1 *);
void callChildSlot23(A1 *, s32);
void startFrameRender(B1 *, s32, void *, A1 *, s32 *);

/* Waits for the previous request to drain, copies the source block's state into the request, then queues it. */
void queueBlockRequest(S *s, P p, s32 d) {
    M m;
    waitForQueuedMessage(s->b);
    callChildSlot23(s->a, s->b->k);
    m = s->a->m;
    s->b->m = m;
    startFrameRender(s->b, d, s->x134, s->a, &s->x13c);
}
