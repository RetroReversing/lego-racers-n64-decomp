typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE; typedef struct { f32 x, y, z; } V; typedef struct { char c[8]; } N8;
typedef struct { u8 p[8]; VE *vt; u8 q[0x14]; } T1; typedef struct { u8 p[8]; VE *vt; u8 q[0x28]; } T3; typedef struct { u8 p[0x3C]; VE *vt; u8 q[0xC]; } T4; typedef struct { u8 p[0xC]; } T5; typedef struct { u8 p[8]; VE *vt; u8 q[0x10]; } T6; typedef struct { u8 p[0x28]; VE *vt; } T7; typedef struct { u8 p[0x10]; VE *vt; } T8;
typedef struct { u8 p[0x24]; VE *vt; u8 q[8]; V x30; u8 r[0xC]; u16 x48; u8 t[0x12]; } T9;
typedef struct { N8 nm; V x8, x14; f32 x20, x24, x28; u16 fl; u8 p[6]; u16 x34, x36; } Rc;
typedef struct { u8 *x0; s32 x4; u32 n1; N8 *a1; u32 n2; N8 *a2; u32 n3; N8 *a3; u32 n4; N8 *a4; u32 n5; N8 *a5; u32 n6; N8 *a6; u32 n7; N8 *a7; u8 p[0x28]; u32 nr; Rc *r; u32 n8; N8 *a8; u8 q[0x78]; T1 *t1; T1 *t2; T3 *t3; T4 *t4; T5 *t5; T6 *t6; T7 *t7; T9 *t9; T8 *t8; } S;
char *appendString(char *, char *); char *copyFixedString(char *, char *, u32); void fatalError(char *, s32, s32, s32); void loadMaterialFile(T5 *, u8 *, char *, s32); void *findListEntryByName(u8 *, char *); void bindRecordValue(S *, T9 *, Rc *); void startTableEntry(T9 *, T5 *, s32, f32, f32, f32);
extern char D_8003FD10[], D_8003FD14[], D_8003FD1C[], D_8003FD24[], D_8003FD2C[], D_8003FD34[], D_8003FD3C[], D_8003FD44[], D_8003FD4C[];
static __inline__ void sv(T9 *t, V *v) { t->x48 |= 2; t->x30 = *v; }
static __inline__ void ste(T9 *t, T5 *m, s32 a, f32 x, f32 y, f32 k) { startTableEntry(t, m, a, x, y, k); }
/* Loads each group of named resources: builds the full name, hands it to the group's object, then creates the table entries for the record list. */ void loadNamedResources(S *loader) {
    char b[16]; char c[64]; u32 i; u8 *baseData = loader->x0;
    if (loader->n1) { for (i = 0; i < loader->n1; i++) { *(N8 *)b = loader->a1[i]; b[8] = 0; appendString(b, D_8003FD14); loader->t1[i].vt[8].f((char *)&loader->t1[i] + loader->t1[i].vt[8].d, baseData, b, loader->x4); } }
    if (loader->n2) { for (i = 0; i < loader->n2; i++) { *(N8 *)b = loader->a2[i]; b[8] = 0; appendString(b, D_8003FD1C); loader->t2[i].vt[8].f((char *)&loader->t2[i] + loader->t2[i].vt[8].d, baseData, b, loader->x4); } }
    if (loader->n3) { for (i = 0; i < loader->n3; i++) { *(N8 *)b = loader->a3[i]; b[8] = 0; appendString(b, D_8003FD24); loader->t3[i].vt[6].f((char *)&loader->t3[i] + loader->t3[i].vt[6].d, b, loader->x4); } }
    if (loader->n4) { for (i = 0; i < loader->n4; i++) { *(N8 *)b = loader->a4[i]; b[8] = 0; appendString(b, D_8003FD2C); loader->t4[i].vt[8].f((char *)&loader->t4[i] + loader->t4[i].vt[8].d, baseData, b, loader->x4); } }
    if (loader->n5) { for (i = 0; i < loader->n5; i++) { *(N8 *)b = loader->a5[i]; b[8] = 0; appendString(b, D_8003FD2C); loadMaterialFile(&loader->t5[i], baseData, b, loader->x4); } }
    if (loader->n6) { for (i = 0; i < loader->n6; i++) { *(N8 *)b = loader->a6[i]; b[8] = 0; appendString(b, D_8003FD34); loader->t6[i].vt[5].f((char *)&loader->t6[i] + loader->t6[i].vt[5].d, b, loader->x4); } }
    if (loader->n7) { for (i = 0; i < loader->n7; i++) { *(N8 *)b = loader->a7[i]; b[8] = 0; appendString(b, D_8003FD3C); loader->t7[i].vt[2].f((char *)&loader->t7[i] + loader->t7[i].vt[2].d, b, loader->x4); } }
    if (loader->n8) { for (i = 0; i < loader->n8; i++) { *(N8 *)b = loader->a8[i]; b[8] = 0; appendString(b, D_8003FD44); loader->t8[i].vt[2].f((char *)&loader->t8[i] + loader->t8[i].vt[2].d, baseData, b, loader->x4); } }
    if (loader->nr) { i = 0; while (1) { f32 k; if (!(i < loader->nr)) break; k = loader->r[i].x28 * loader->r[i].x28;
        if (loader->r[i].fl & 4) { if (loader->r[i].x34 >= loader->n5) fatalError(D_8003FD10, 0, 0, 0); ste(&loader->t9[i], &loader->t5[loader->r[i].x34], loader->r[i].x36, loader->r[i].x20, loader->r[i].x24, k); }
        else { void *e; if (loader->r[i].nm.c[0] == 0) fatalError(D_8003FD10, 0, 0, 0); e = findListEntryByName(loader->x0, loader->r[i].nm.c);
            if (!e) { copyFixedString(c, loader->r[i].nm.c, 8); c[8] = 0; appendString(c, D_8003FD4C); fatalError(D_8003FD10, 0, 0, 0); }
            ((void (*)(void *, void *, f32, f32, f32))loader->t9[i].vt[20].f)((char *)&loader->t9[i] + loader->t9[i].vt[20].d, e, loader->r[i].x20, loader->r[i].x24, k); }
        loader->t9[i].vt[3].f((char *)&loader->t9[i] + loader->t9[i].vt[3].d, &loader->r[i].x8);
        if (loader->r[i].fl & 2) sv(&loader->t9[i], &loader->r[i].x14);
        bindRecordValue(loader, &loader->t9[i], &loader->r[i]); i++; } }
}
