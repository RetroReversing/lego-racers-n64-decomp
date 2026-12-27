typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE; typedef struct { u8 p[0x28]; VE *vt; } St;
typedef struct { s32 x0, x4, x8; u32 xc; u8 p[0x24]; } A; typedef struct { u8 p[0x68]; } B; typedef struct { u8 p[0x44]; } C; typedef struct { u8 p[0x38]; } D;
typedef struct { void *x0; u32 na; A *a; u32 nb; B *b; u32 nc; C *c; u32 nd; D *d; u32 ne; C *e; u32 n; void **t1; u32 x34; void **t2; u8 p[0x10]; u32 x4c; u32 x50, x54, x58; } S;
void destroyLoadedTables(S *); void expectToken(St *, s32); void loadRecordArrayCounted(S *, St *); void readRecordArrayBlock(S *, St *); void readObjectDefList(S *, St *); void loadRecordArray(S *, St *); void readEntryArray(S *, St *);
s32 readInt(St *); void pushMemRegion(s32); void *allocMemBlock(u32); void popMemRegion(void); void fatalError(char *, s32, s32, s32); void quickSort(void *, u32, u32, s32 (*)(const void *, const void *));
extern s32 recordMemRegion; extern char D_800CB5E0[]; s32 compareObjectValueDescending(const void *, const void *); s32 compareEntriesByKey(const void *, const void *);
/* Reads one name entry's body: a token-tagged list of record arrays, then builds two sorted pointer indexes over all records. */
void readNameEntryBody(S *table, void *entry, St *parser) {
    s32 token; u32 i, k;
    if (table->x0) destroyLoadedTables(table);
    table->x0 = entry; expectToken(parser, 5);
    while ((token = parser->vt[20].f((char *)parser + parser->vt[20].d)) != 6) {
        switch (token) {
        case 0x29: loadRecordArrayCounted(table, parser); break;
        case 0x2E: readRecordArrayBlock(table, parser); break;
        case 0x37: readObjectDefList(table, parser); break;
        case 0x35: loadRecordArray(table, parser); break;
        case 0x3A: readEntryArray(table, parser); break;
        case 0x3B: table->x58 = table->x54 = readInt(parser); break;
        case 0x2C: table->x4c = readInt(parser); break;
        default: parser->vt[19].f((char *)parser + parser->vt[19].d, 0); break;
        }
    }
    if (table->x4c == 0) { i = 0; while (1) { if (i >= table->na) break; if (table->a[i].xc > table->x4c) table->x4c = table->a[i].xc; i++; } }
    table->n = table->na + table->nb + table->nc + table->nd + table->ne;
    pushMemRegion(recordMemRegion); table->t1 = (void **)allocMemBlock(table->n * 4); popMemRegion(); if (!table->t1) fatalError(D_800CB5E0, 0, 0, 0);
    pushMemRegion(recordMemRegion); table->t2 = (void **)allocMemBlock(table->n * 4); popMemRegion(); if (!table->t2) fatalError(D_800CB5E0, 0, 0, 0);

    k = 0;
    for (i = 0; i < table->na; i++) { table->t1[k] = &table->a[i]; table->t2[k] = &table->a[i]; k++; }
    for (i = 0; i < table->nb; i++) { table->t1[k] = &table->b[i]; table->t2[k] = &table->b[i]; k++; }
    for (i = 0; i < table->nc; i++) { table->t1[k] = &table->c[i]; table->t2[k] = &table->c[i]; k++; }
    for (i = 0; i < table->nd; i++) { table->t1[k] = &table->d[i]; table->t2[k] = &table->d[i]; k++; }
    for (i = 0; i < table->ne; i++) { table->t1[k] = &table->e[i]; table->t2[k] = &table->e[i]; k++; }

    quickSort(table->t1, table->n, 4, compareObjectValueDescending);
    quickSort(table->t2, table->n, 4, compareEntriesByKey);
}
