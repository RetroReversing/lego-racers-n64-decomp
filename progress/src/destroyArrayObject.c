typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[10]; } VT;
typedef struct { u8 pad[0x30]; VT *vt; } A;
typedef struct { u8 pad[0x28]; VT *vt; u8 p[4]; } B;
typedef struct { u8 p0[4]; B bs[1]; A as[1]; u8 p1[0x9C - 0x68]; void *vt; } O;
extern u8 D_80040080[];
void resetSourceHolderFields(O *, s32);
void freeHeapBlock(void *);

/* Destroys an object that owns two entry arrays (destroyed in reverse), then frees it if flags bit 0 is set. */
void destroyArrayObject(O *self, s32 flags) {
    self->vt = D_80040080;
    resetSourceHolderFields(self, flags);
    {
        A *first = self->as, *cursor;
        if (first != 0) {
            cursor = first + 1;
            if (first != cursor) {
                A *stop = first;
                do { cursor--; cursor->vt->e[5].f((char *)cursor + cursor->vt->e[5].d, 2); } while (stop != cursor);
            }
        }
    }
    {
        B *first = self->bs, *cursor;
        if (first != 0) {
            cursor = first + 1;
            if (first != cursor) {
                B *stop = first;
                do { cursor--; cursor->vt->e[7].f((char *)cursor + cursor->vt->e[7].d, 2); } while (stop != cursor);
            }
        }
    }
    if (flags & 1) freeHeapBlock(self);
}
