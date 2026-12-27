void freeMemBlock(void *);
typedef struct { s32 a; void *b; s32 c; s32 d; s32 e; void *f; s32 g; void *h; s32 i; s32 j; } O;
/* Clears the state and frees the three buffers it holds (each freed buffer pointer is set to null). */
void resetBufferSlots(O *o) {
    o->a = 0;
    o->d = 0;
    if (o->b != 0) { freeMemBlock(o->b); o->b = 0; }
    o->e = 0;
    if (o->f != 0) { freeMemBlock(o->f); o->f = 0; }
    o->g = 0;
    if (o->h != 0) { freeMemBlock(o->h); o->h = 0; }
    o->i = 0;
    o->j = 0;
}
