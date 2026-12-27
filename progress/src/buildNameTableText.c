typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[11]; } VT;
typedef struct { u8 b[12]; } E;
typedef struct { s32 a, b; VT *vt; s32 c; u8 p[4]; u32 n; E *arr; u8 p2[4]; u16 *k; } O;
void buildFontText(s32, s32, E *, u16);
/* Builds the font text for every entry in the name table, using each entry's name string, color, and size. */ void buildNameTableText(O *table) {
    u32 i;
    for (i = 0; i < table->n; i++) buildFontText(table->vt->e[10].f((char *)table + table->vt->e[10].d, i), table->c, &table->arr[i], table->k[i]);
}
