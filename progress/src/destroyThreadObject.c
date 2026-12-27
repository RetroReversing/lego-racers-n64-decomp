typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[5]; } VT;
typedef struct { u8 pad[0x98]; VT *vt; u8 p2[0x150 - 0x9C]; } E;
typedef struct { u8 pad[0x50]; void *vt; u8 p2[0x4268 - 0x54]; E arr[4]; } O;
extern u8 D_800401F0[];
void shutdownThreadObject(O *, s32);
void destroyInputBase(O *, s32);
/* Tears down a thread object: restores its vtable, shuts down the base object, destroys the four child entries in reverse order, then runs the final cleanup. */ void destroyThreadObject(O *obj, s32 flags) {
    E *b, *e;
    obj->vt = D_800401F0;
    shutdownThreadObject(obj, flags);
    b = obj->arr;
    if (b != 0) {
        e = b + 4;
        if (b != e) {
            E *base = b;
            do { e--; e->vt->e[4].f((char *)e + e->vt->e[4].d, 2); } while (base != e);
        }
    }
    destroyInputBase(obj, flags);
}
