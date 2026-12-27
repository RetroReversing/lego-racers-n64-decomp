typedef struct { int a; int x4; char p[0x22 - 8]; unsigned char x22; } X;
typedef struct { char p[0x2624]; X x; } G;
typedef struct { char e[0x78]; } EL;
typedef struct { char p[0x354]; G *g; char p2[0x364 - 0x358]; int x364; char x368[0x5C]; char x3c4[0x5C]; char x420[0x5C]; char x47c[0xE70 - 0x47C]; char xe70[0xF04 - 0xE70]; EL arr[10]; char x13b4[4]; } S;
void spawnTemplateItem(S *, char *, unsigned short, unsigned short); void spawnPlainTemplateItem(S *, char *, unsigned short, unsigned short);
void runClonedTemplate(S *, char *, char *, unsigned short, unsigned short); void spawnTemplateItemKind(S *, EL *, unsigned short, unsigned short, unsigned short);
void registerMenuItem(char *, EL *); void selectListEntry(char *, int); void applyMergedEntries(S *, char *, unsigned short, unsigned short, unsigned short); void refreshMenuPanel(char *, int);
/* Spawns the panel's template items. If the record has no pending value (x4 == -1), also spawns the per-slot items and merged entries; otherwise just marks the panel ready (x364 = 1). */
void spawnPanelTemplates(S *p) {
    X *x;
    int k;
    int i;
    spawnTemplateItem(p, p->x368, 0x52, 0x52);
    x = &p->g->x;
    if (x->x4 == -1) {
        k = x->x22;
        spawnTemplateItem(p, p->x3c4, 0x5B, 0x5B);
        spawnTemplateItem(p, p->x420, 0x5C, 0x5C);
        spawnPlainTemplateItem(p, p->xe70, 0x46, 0x44);
        runClonedTemplate(p, p->x47c, p->xe70, 0x145, 0x55);
        for (i = 0; i < 10; i++) {
            spawnTemplateItemKind(p, &p->arr[i], 0x9E, 0x40, i + 0x9D);
            registerMenuItem(p->xe70, &p->arr[i]);
        }
        selectListEntry(p->xe70, k);
        applyMergedEntries(p, p->x13b4, 0x49, 0x4F, 0x72);
        refreshMenuPanel(p->x13b4, 5);
    } else p->x364 = 1;
}
