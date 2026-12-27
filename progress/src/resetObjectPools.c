typedef struct { s16 dataOffset; s16 aux; s32 (*fn)(void *, ...); } VtblEntry;
typedef struct { VtblEntry slot[90]; } ObjVtbl;

extern char D_800CF1E0[];
void releaseSlotGroup(void *);
void destroyObjectLists(void *, s32);
void releaseStringBuffer(void *, s32);

/* Resets a scene's object pools: stores the default vtable at the start of the block,
   destroys every live entry in the four pools in reverse order, then destroys the
   remaining object lists. fl is passed through to destroyObjectLists. */
void resetObjectPools(char *s, s32 fl) {
    *(void **)s = D_800CF1E0;
    releaseSlotGroup(s);
    {
        typedef struct { char p[0x54]; ObjVtbl *vtbl; char q[2460]; } Pool;
        Pool *b = (Pool *)(s + 0x1c2c);
        if (b != 0) {
            Pool *e = b + 2;
            if (b != e) {
                Pool *q = b;
                do {
                    e--;
                    e->vtbl->slot[2].fn((char *)e + e->vtbl->slot[2].dataOffset, 2);
                } while (q != e);
            }
        }
    }
    {
        typedef struct { char p[12]; } Pool;
        Pool *b = (Pool *)(s + 0x1b24);
        if (b != 0) {
            Pool *e = b + 6;
            if (b != e) {
                Pool *q = b;
                do {
                    e--;
                    releaseStringBuffer(e, 2);
                } while (q != e);
            }
        }
    }
    {
        typedef struct { char p[0x54]; ObjVtbl *vtbl; char q[32]; } Pool;
        Pool *b = (Pool *)(s + 0x1854);
        if (b != 0) {
            Pool *e = b + 6;
            if (b != e) {
                Pool *q = b;
                do {
                    e--;
                    e->vtbl->slot[2].fn((char *)e + e->vtbl->slot[2].dataOffset, 2);
                } while (q != e);
            }
        }
    }
    {
        typedef struct { char p[0x54]; ObjVtbl *vtbl; char q[60]; } Pool;
        Pool *b = (Pool *)(s + 0x172c);
        if (b != 0) {
            Pool *e = b + 2;
            if (b != e) {
                Pool *q = b;
                do {
                    e--;
                    e->vtbl->slot[2].fn((char *)e + e->vtbl->slot[2].dataOffset, 2);
                } while (q != e);
            }
        }
    }
    destroyObjectLists(s, fl);
}
