typedef struct { s16 d; s16 p; void *fn; } VEnt;
typedef struct { VEnt *vt; } P;
typedef struct { char p[0x2c]; void *h; char q[0xd0-0x30]; } E;
typedef struct T { char p0[0x18]; s32 f18; P *p1c; char p1[0x60-0x20]; s32 n; char p2[0x7c-0x64]; E *e; } T;
s32 releaseEntryResources(T *);
/* Releases each entry's handle through the table owner's vtable slot 19, then releases the table's resources unless the table is still live (f18 >= 0). */
s32 releaseEntryHandles(T *table) {
    s32 i;
    if (table->f18 >= 0) return 1;
    for (i = 0; i < table->n; i++) {
        ((void (*)(void *, void *))table->p1c->vt[19].fn)((char *)table->p1c + table->p1c->vt[19].d, table->e[i].h);
        table->e[i].h = 0;
    }
    return releaseEntryResources(table);
}
