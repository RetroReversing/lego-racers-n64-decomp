typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { char p[0xec]; VE *vt; } A; typedef struct { VE *vt; } M; typedef struct { char p[0x6c]; } E; typedef struct { s32 a, x4; char p[0x7c]; } F; typedef struct { M *x0; A *x4; s32 n, xc; E *x10; F *x14; } O; extern void freeMemBlock(void *), destroyBatch(E *, s32);

/* Releases everything a loaded data set owns: its main object, the per-entry handles, the entry
   table with its header count, then clears the bookkeeping fields. */
void freeLoadedData(O *data) {
    s32 i;
    A *a = data->x4;
    M *m;
    if (a) {
        a->vt[7].f((char *)a + a->vt[7].d);
        m = data->x0;
        if (m) m->vt[16].f((char *)m + m->vt[16].d, data->x4);
        data->x4 = 0;
    }
    if (data->x14) {
        if (data->x0) {
            for (i = 0; i < data->n; i++) {
                s32 x = ((F *)(i * sizeof(F) + (u32)data->x14))->x4;
                if (x) {
                    m = data->x0;
                    m->vt[26].f((char *)m + m->vt[26].d, x);
                }
            }
        }
        if (data->x14) freeMemBlock(data->x14);
        data->x14 = 0;
    }
    if (data->x10) {
        E *p = data->x10 + ((s32 *)data->x10)[-2];
        while (data->x10 != p) {
            p--;
            destroyBatch(p, 2);
        }
        freeMemBlock((u8 *)data->x10 - 8);
        data->x10 = 0;
    }
    data->x0 = 0;
    data->n = 0;
    data->xc = 0;
}
