#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { u8 pad[0xD50]; u32 n; void *t[3]; } T;
void sendCarEvent(void *, s32); void playCarIdleSoundIfReady(void *, s32);
s32 func_8010D0E0(T *a, void *b) { u32 i; switch (a->n) { case 3: return 0; } for (i = 0; i < 3; i++) if (!a->t[i]) { a->t[i] = b; sendCarEvent(P(a, 4), a->n + 11); if (++a->n == 3) playCarIdleSoundIfReady(a, 1); return 1; } return 0; }
