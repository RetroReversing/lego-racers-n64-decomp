typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct A { u8 p[4]; VE *vt; u8 q[4]; struct A *next; } A;
typedef struct B { VE *vt; u8 q[8]; struct B *next; } B;
typedef struct { u8 p[0x5C]; void *a; void *b; u8 q[4]; A *la; B *lb; } S;
void stopVoices(s32, s32);
s32 countActiveVoices(s32);
void freeMemBlock(void *);
void resetAudioBankState(S *);
void resetAudioDefaults(S *);
/* Stops the voices, destroys and frees each item in both lists, frees the two buffers, then runs the cleanup routines. */ void shutdownAudioBank(S *s) {
    A *a; B *b;
    stopVoices(3, 0);
    while (countActiveVoices(3) != 0) {}
    a = s->la;
la: if (a != 0) { A *n = a->next; a->vt[1].f((u8 *)a + a->vt[1].d, 3); a = n; goto la; }
    b = s->lb;
lb: if (b != 0) { B *n = b->next; b->vt[12].f((u8 *)b + b->vt[12].d, 3); b = n; goto lb; }
    if (s->a != 0) freeMemBlock(s->a);
    if (s->b != 0) freeMemBlock(s->b);
    resetAudioBankState(s);
    resetAudioDefaults(s);
}
