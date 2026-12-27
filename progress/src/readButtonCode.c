typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { char p[0x98]; VT *v; } B; typedef struct { char p[8]; u32 k[4]; } T; s32 wrapSlotIndex(T *, s32);

/* Returns a code for the held keys: 2*slot when the key below it is also held, 2*slot+1 for the key
   itself, and one more when the key above it is held. The last held key in the table wins. */
s32 readButtonCode(T *keys, B *dev) {
    s32 code = 0, slot;
    for (slot = 0; slot < 4; slot++) {
        if (VC(dev, v, 14), keys->k[slot])) {
            s32 base = slot * 2;
            code = base + 1;
            if (VC(dev, v, 14), keys->k[wrapSlotIndex(keys, slot - 1)])) code = base;
            if (VC(dev, v, 14), keys->k[wrapSlotIndex(keys, slot + 1)])) code++;
        }
    }
    return code;
}
