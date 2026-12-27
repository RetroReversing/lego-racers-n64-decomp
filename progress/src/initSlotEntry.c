typedef struct { s16 d; s16 p; void *fn; } VEnt;
typedef struct { char p[0x30]; } A;
typedef struct { char p[0xc]; } B;
typedef struct { char p[0x54]; VEnt *vt; char q[0x78-0x58]; } C;
typedef struct T { char p0[0x14d4]; A a[(0x1b9c-0x14d4)/0x30]; char pa[(0x1b9c-0x14d4)%0x30]; B b[(0x1bf4-0x1b9c)/0xc]; char pb[(0x1bf4-0x1b9c)%0xc]; C c[4]; } T;
void *func_800F4620(A *); void func_800EF048(void *, B *);
/* Binds slot index's source and target entries, then calls the target's vtable entry 18 to initialise it. */ void initSlotEntry(T *page, s32 index) {
    VEnt *e;
    func_800EF048(func_800F4620(&page->a[index]), &page->b[index]);
    e = &(page->c + index)->vt[18];
    ((void (*)(void *, B *, s32))e->fn)((char *)&page->c[index] + e->d, &page->b[index], 0);
}
