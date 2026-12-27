typedef struct { char c[4]; } N4;
typedef struct { int w[8]; short x20; N4 n; char p[2]; void *x28; unsigned int fl; int x30, x34; } A;
typedef struct { A a; int x38; } L;
typedef struct { A a; int x38[8]; } B;
typedef struct { char e[0x5C]; } EL;
typedef struct { char p[0xFC]; EL arr[8]; char p2[0x3DC - 0xFC - 0x5C * 8]; int x3dc[8]; } S;
void *memset(void *, int, unsigned); int bindSubObject(EL *, L *);
/* Binds the eight child objects of obj from the template tmpl. Each child gets the 0x400 flag and its own value, and the call returns 0 if any child fails to bind. */
int bindSubObjectSet(S *obj, B *tmpl) {
    L child;
    int i;
    memset(&child, 0, 0x3C);
    for (i = 0; i < 8; i++) {
        child.a = tmpl->a;
        child.a.x20 = 0x400;
        child.a.x28 = obj;
        child.a.fl |= 0x80000000;
        child.x38 = tmpl->x38[i];
        obj->x3dc[i] = tmpl->x38[i];
        child.a.n = tmpl->a.n;
        if (bindSubObject(&obj->arr[i], &child) == 0) return 0;
    }
    return 1;
}
