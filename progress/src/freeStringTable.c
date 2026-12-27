typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
typedef struct { u8 b[0xC]; } E;
typedef struct { u8 p[0x14]; u32 n; E *e; void **t; void *u; } S;
void freeMemBlock(void *);
void releaseStringBuffer(E *, s32);
/* Frees a string table's string buffers, pointer array and extra block, clearing each pointer. */
void freeStringTable(S *table) {
    if (table->e != 0) {
        E *p = table->e + ((s32 *)table->e)[-2];
        while (table->e != p) { p--; releaseStringBuffer(p, 2); }
        freeMemBlock((u8 *)table->e - 8);
        table->e = 0;
    }
    if (table->t != 0) {
        u32 i;
        for (i = 0; i < table->n; i++) {
            if (table->t[i] != 0) freeMemBlock(table->t[i]);
            table->t[i] = 0;
        }
        if (table->t != 0) freeMemBlock(table->t);
        table->t = 0;
    }
    if (table->u != 0) { freeMemBlock(table->u); table->u = 0; }
}
