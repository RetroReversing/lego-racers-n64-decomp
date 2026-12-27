typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 p[0x2C]; VE *vt; u8 q[0x4C - 0x30]; } E;
typedef struct { void *a; void *b; u8 p[0x50 - 8]; E *e; } S;
void freeMemBlock(void *);
void resetEntityObjects(S *);
/* Frees the entity's child list (destroying each child through its vtable), its two data buffers, then finishes the shared cleanup. */ void freeEntityBuffers(S *s) {
    if (s->e != 0) {
        E *p = s->e + ((s32 *)s->e)[-2];
        while (s->e != p) { p--; p->vt[1].f((u8 *)p + p->vt[1].d, 2); }
        freeMemBlock((u8 *)s->e - 8);
        s->e = 0;
    }
    if (s->b != 0) { freeMemBlock(s->b); s->b = 0; }
    if (s->a != 0) { freeMemBlock(s->a); s->a = 0; }
    resetEntityObjects(s);
}
