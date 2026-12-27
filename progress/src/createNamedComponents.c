typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 b[9]; } N;
typedef struct { s16 d; s16 i; void (*f)(void *, s32, N *, s32, f32); } VF;
typedef struct { u8 p[0xEC]; VF *vt; } C;
typedef struct { VE *vt; } F;
typedef struct { u8 p[0x10]; F *f; s32 x14; u32 n; C **c; N *nm; } S;
extern f32 D_800CB64C;

/* For each name record in the loader's name table, creates a component through the factory, stores it in the component array, and initialises it from its name record. */
void createNamedComponents(S *loader, s32 isBinary) {
    u32 index;
    if (loader->nm != 0 && loader->n != 0) {
        index = 0;
        do {
            loader->c[index] = loader->f->vt[3].f((u8 *)loader->f + loader->f->vt[3].d);
            loader->c[index]->vt[6].f((u8 *)loader->c[index] + loader->c[index]->vt[6].d, loader->x14, &loader->nm[index], isBinary, 1.0f);
            index++;
        } while (index < loader->n);
    }
}
