typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { VE *vt; } Factory;
typedef struct { s32 a[2]; VE *vt; } PanelList;
typedef struct { s32 x0; s32 a[4]; Factory *factory; s32 x18; PanelList *listA, *listB; } PanelEntry;
extern void fatalError(void *, s32, s32, s32);
extern char D_800CAB50[];

/* Creates the two lists of a panel entry from its factory, then initialises both; fatal if either is missing. */
void initPanelLists(PanelEntry *entry) {
    Factory *factory;
    PanelList *list;

    factory = entry->factory;
    entry->listA = (PanelList *)factory->vt[4].f((char *)factory + factory->vt[4].d);
    factory = entry->factory;
    entry->listB = (PanelList *)factory->vt[5].f((char *)factory + factory->vt[5].d);
    if (entry->listA == 0 || entry->listB == 0) {
        fatalError(D_800CAB50, 0, 0, 0);
    }
    list = entry->listA;
    list->vt[10].f((char *)list + list->vt[10].d, entry->x18, entry->x0);
    list = entry->listB;
    list->vt[10].f((char *)list + list->vt[10].d, entry->x18, entry->x0);
}
